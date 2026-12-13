#include "student.h"

#include "input.h"
#include "inventory.h"
#include "shops.h"

#include <fstream>
#include <iomanip>
#include <iostream>
#include <sstream>

namespace
{
const int STUDENT_IDS[10] = {798, 238, 189, 489, 579, 1022, 211, 230, 322, 344};

bool validStudentID(int studentID)
{
    for (int i = 0; i < 10; i++)
    {
        if (STUDENT_IDS[i] == studentID)
        {
            return true;
        }
    }
    return false;
}

int askForStudentID()
{
    while (true)
    {
        int studentID = readInt("Enter the last digits of your registration number (0 to go back): ");
        if (studentID == 0)
        {
            return 0;
        }
        if (validStudentID(studentID))
        {
            return studentID;
        }
        std::cout << "That ID is not in the sample student list. Please try again.\n";
    }
}

int quantityAlreadyInCart(const CartItem cart[], int cartCount, int productID)
{
    for (int i = 0; i < cartCount; i++)
    {
        if (cart[i].productID == productID)
        {
            return cart[i].quantity;
        }
    }
    return 0;
}

void showCart(const CartItem cart[], int cartCount)
{
    std::cout << "\n================ YOUR CART ================\n";
    if (cartCount == 0)
    {
        std::cout << "Your cart is empty.\n";
        return;
    }

    double grandTotal = 0;
    std::cout << std::left << std::setw(34) << "Product"
              << std::right << std::setw(10) << "Price"
              << std::setw(10) << "Quantity"
              << std::setw(13) << "Subtotal" << '\n';
    for (int i = 0; i < cartCount; i++)
    {
        int productIndex = findProductIndex(cart[i].productID);
        if (productIndex < 0)
        {
            continue;
        }

        const Product &product = products[productIndex];
        grandTotal += cart[i].subtotal;
        std::cout << std::left << std::setw(34) << product.productName
                  << std::right << std::setw(10) << std::fixed << std::setprecision(2)
                  << cart[i].unitPrice << std::setw(10) << cart[i].quantity
                  << std::setw(13) << cart[i].subtotal << '\n';
    }
    std::cout << "-----------------------------------------------\n";
    std::cout << "Cart total: Rs. " << std::fixed << std::setprecision(2) << grandTotal << "\n";
}

int nextOrderID()
{
    std::ifstream input("orders.txt");
    std::string line;
    int largestID = 0;

    while (std::getline(input, line))
    {
        if (line.compare(0, 6, "ORDER|") == 0)
        {
            std::stringstream stream(line.substr(6));
            int orderID;
            if (stream >> orderID && orderID > largestID)
            {
                largestID = orderID;
            }
        }
    }
    return largestID + 1;
}

bool appendPendingOrder(const Order &order, const CartItem cart[], int cartCount)
{
    std::ofstream output("orders.txt", std::ios::app);
    if (!output)
    {
        std::cerr << "Could not open orders.txt for writing. Check that the test folder is writable.\n";
        return false;
    }

    output << std::fixed << std::setprecision(2);
    output << "ORDER|" << order.orderID << '|' << order.studentID << '|'
           << order.totalAmount << '\n';

    for (int i = 0; i < cartCount; i++)
    {
        int productIndex = findProductIndex(cart[i].productID);
        if (productIndex < 0)
        {
            output.close();
            return false;
        }
        const Product &product = products[productIndex];
        std::string safeName = product.productName;
        for (std::size_t j = 0; j < safeName.size(); j++)
        {
            if (safeName[j] == '|')
            {
                safeName[j] = '/';
            }
        }
        output << "ITEM|" << order.orderID << '|' << product.productID << '|'
               << product.shopID << '|' << safeName << '|' << cart[i].quantity << '|'
               << product.price << '|' << product.price * cart[i].quantity << '\n';
    }

    output.close();
    if (!output)
    {
        std::cerr << "The order details could not be fully written to orders.txt.\n";
        return false;
    }
    return true;
}

bool appendOrderCommit(int orderID)
{
    std::ofstream output("orders.txt", std::ios::app);
    if (!output)
    {
        std::cerr << "Could not mark the order complete in orders.txt.\n";
        return false;
    }
    output << "COMMIT|" << orderID << '\n';
    output.close();
    if (!output)
    {
        std::cerr << "Could not finish saving the order confirmation.\n";
        return false;
    }
    return true;
}

void restoreProducts(const Product oldProducts[], int oldProductCount)
{
    productCount = oldProductCount;
    for (int i = 0; i < oldProductCount; i++)
    {
        products[i] = oldProducts[i];
    }
}

bool checkout(Student &student, CartItem cart[], int &cartCount)
{
    if (cartCount == 0)
    {
        std::cout << "Your cart is empty; add products before checkout.\n";
        return false;
    }

    double total = 0;
    for (int i = 0; i < cartCount; i++)
    {
        int productIndex = findProductIndex(cart[i].productID);
        if (productIndex < 0 || cart[i].quantity <= 0 ||
            products[productIndex].stock < cart[i].quantity)
        {
            std::cout << "Checkout stopped: a product is missing or there is not enough stock.\n"
                      << "No stock has been deducted. Review your cart and try again.\n";
            return false;
        }
        cart[i].unitPrice = products[productIndex].price;
        cart[i].subtotal = cart[i].unitPrice * cart[i].quantity;
        total += products[productIndex].price * cart[i].quantity;
    }

    showCart(cart, cartCount);
    std::cout << "Confirm this order? 1. Yes  2. No\n";
    int confirmation;
    do
    {
        confirmation = readInt("Choice: ");
        if (confirmation != 1 && confirmation != 2)
        {
            std::cout << "Choose 1 to confirm or 2 to cancel.\n";
        }
    } while (confirmation != 1 && confirmation != 2);
    if (confirmation == 2)
    {
        std::cout << "Order cancelled. Stock and sales were not changed.\n";
        cartCount = 0;
        return false;
    }

    Product oldProducts[MAX_PRODUCTS];
    const int oldProductCount = productCount;
    for (int i = 0; i < productCount; i++)
    {
        oldProducts[i] = products[i];
    }

    Order order;
    order.orderID = nextOrderID();
    order.studentID = student.studentID;
    order.totalAmount = total;

    for (int i = 0; i < cartCount; i++)
    {
        int productIndex = findProductIndex(cart[i].productID);
        products[productIndex].stock -= cart[i].quantity;
        products[productIndex].quantitySold += cart[i].quantity;
    }

    if (!appendPendingOrder(order, cart, cartCount))
    {
        restoreProducts(oldProducts, oldProductCount);
        std::cout << "Order was not completed; inventory was left unchanged.\n";
        return false;
    }

    if (!saveProducts())
    {
        restoreProducts(oldProducts, oldProductCount);
        std::cout << "Order was not completed because inventory could not be saved.\n";
        return false;
    }

    if (!appendOrderCommit(order.orderID))
    {
        restoreProducts(oldProducts, oldProductCount);
        if (!saveProducts())
        {
            std::cerr << "CRITICAL: Inventory rollback could not be saved. "
                      << "Check products.txt before taking further orders.\n";
        }
        std::cout << "Order was not reported as successful because its confirmation could not be saved.\n";
        return false;
    }

    std::cout << "\n================ RECEIPT ================\n";
    std::cout << "Order ID: " << order.orderID << '\n';
    std::cout << "Student ID: " << student.studentID << '\n';
    std::cout << std::left << std::setw(34) << "Product"
              << std::right << std::setw(10) << "Price"
              << std::setw(10) << "Quantity"
              << std::setw(13) << "Subtotal" << '\n';
    for (int i = 0; i < cartCount; i++)
    {
        int productIndex = findProductIndex(cart[i].productID);
        const Product &product = products[productIndex];
        std::cout << std::left << std::setw(34) << product.productName
                  << std::right << std::setw(10) << std::fixed << std::setprecision(2)
                  << cart[i].unitPrice << std::setw(10) << cart[i].quantity
                  << std::setw(13) << cart[i].subtotal << '\n';
    }
    std::cout << "Grand Total: Rs. " << std::fixed << std::setprecision(2)
              << order.totalAmount << "\nOrder Status: Successful\n"
              << "Thank you for shopping!\n";
    cartCount = 0;
    return true;
}
}

void browseShop(int shopID, CartItem cart[], int &cartCount)
{
    std::string categories[MAX_PRODUCTS];
    int categoryCount = 0;

    for (int i = 0; i < productCount; i++)
    {
        if (products[i].shopID != shopID)
        {
            continue;
        }

        bool alreadyAdded = false;
        for (int j = 0; j < categoryCount; j++)
        {
            if (categories[j] == products[i].category)
            {
                alreadyAdded = true;
                break;
            }
        }
        if (!alreadyAdded)
        {
            categories[categoryCount] = products[i].category;
            categoryCount++;
        }
    }

    if (categoryCount == 0)
    {
        std::cout << "This shop has no products to browse right now.\n";
        return;
    }

    while (true)
    {
        std::cout << "\n--- " << getShopName(shopID) << " ---\n";
        for (int i = 0; i < categoryCount; i++)
        {
            std::cout << i + 1 << ". " << categories[i] << '\n';
        }
        std::cout << "0. Return to the five-shop menu\n";
        int categoryChoice = readInt("Choose a category: ");
        if (categoryChoice == 0)
        {
            return;
        }
        if (categoryChoice < 1 || categoryChoice > categoryCount)
        {
            std::cout << "Invalid category choice.\n";
            continue;
        }

        const std::string selectedCategory = categories[categoryChoice - 1];
        while (true)
        {
            int productIndexes[MAX_PRODUCTS];
            int shownCount = 0;
            std::cout << "\n" << selectedCategory << " products:\n";
            for (int i = 0; i < productCount; i++)
            {
                if (products[i].shopID == shopID &&
                    products[i].category == selectedCategory)
                {
                    productIndexes[shownCount] = i;
                    std::cout << shownCount + 1 << ". " << products[i].productName
                              << " - Rs. " << std::fixed << std::setprecision(2)
                              << products[i].price << " (Stock: "
                              << products[i].stock << ")\n";
                    shownCount++;
                }
            }
            std::cout << "0. Return to categories\n";
            int productChoice = readInt("Choose a product: ");
            if (productChoice == 0)
            {
                break;
            }
            if (productChoice < 1 || productChoice > shownCount)
            {
                std::cout << "Invalid product choice.\n";
                continue;
            }

            Product &product = products[productIndexes[productChoice - 1]];
            int quantity = readInt("Enter quantity: ");
            if (quantity <= 0)
            {
                std::cout << "Quantity must be greater than zero.\n";
                continue;
            }
            int existingQuantity = quantityAlreadyInCart(cart, cartCount, product.productID);
            if (quantity > product.stock - existingQuantity)
            {
                std::cout << "Not enough stock. Available to add: "
                          << product.stock - existingQuantity << ".\n";
                continue;
            }

            int cartIndex = -1;
            for (int i = 0; i < cartCount; i++)
            {
                if (cart[i].productID == product.productID)
                {
                    cartIndex = i;
                    break;
                }
            }
            if (cartIndex == -1)
            {
                if (cartCount >= MAX_CART_ITEMS)
                {
                    std::cout << "Your cart is full. Checkout or remove items before adding more.\n";
                    continue;
                }
                cartIndex = cartCount;
                cartCount++;
                cart[cartIndex].productID = product.productID;
                cart[cartIndex].quantity = 0;
            }
            cart[cartIndex].quantity += quantity;
            cart[cartIndex].unitPrice = product.price;
            cart[cartIndex].subtotal = cart[cartIndex].quantity * product.price;
            std::cout << quantity << " x " << product.productName << " added to your cart.\n";
        }
    }
}

void runStudentModule()
{
    std::cout << "\n================ STUDENT VERIFICATION ================\n";
    const int studentID = askForStudentID();
    if (studentID == 0)
    {
        return;
    }

    Student student;
    student.studentID = studentID;
    student.studentName = "Student";
    std::cout << "Welcome, " << student.studentName << " "
              << student.studentID << ".\n";

    CartItem cart[MAX_CART_ITEMS] = {};
    int cartCount = 0;

    while (true)
    {
        std::cout << "\n================ CANTEEN SHOPS ================\n"
                  << "1. Hot Meal Stall\n"
                  << "2. Fast Food Corner\n"
                  << "3. Juice & Beverage Bar\n"
                  << "4. Snack & Bakery Shop\n"
                  << "5. Tuck Shop (Stationery & Supplies)\n"
                  << "6. Review cart and checkout\n"
                  << "7. Return to the main menu\n";
        int choice = readInt("Choose an option: ");

        switch (choice)
        {
        case 1:
            shop_1(cart, cartCount);
            break;
        case 2:
            shop_2(cart, cartCount);
            break;
        case 3:
            shop_3(cart, cartCount);
            break;
        case 4:
            shop_4(cart, cartCount);
            break;
        case 5:
            shop_5(cart, cartCount);
            break;
        case 6:
            checkout(student, cart, cartCount);
            break;
        case 7:
            return;
        default:
            std::cout << "Choose a number from 1 to 7.\n";
            break;
        }
    }
}
