#include "owner.h"

#include "input.h"
#include "inventory.h"

#include <fstream>
#include <iomanip>
#include <iostream>
#include <sstream>

namespace
{
int expectedPassword(int shopID)
{
    switch (shopID)
    {
    case 501:
        return 1111;
    case 502:
        return 2222;
    case 503:
        return 3333;
    case 504:
        return 4444;
    case 505:
        return 5555;
    default:
        return -1;
    }
}

int authenticateOwner()
{
    while (true)
    {
        std::cout << "\nShop owner login (enter 0 as the shop ID to return):\n";
        const int shopID = readInt("Shop ID: ");
        if (shopID == 0)
        {
            return 0;
        }
        const int password = readInt("Password: ");

        if (password == expectedPassword(shopID))
        {
            std::cout << "Login successful for " << getShopName(shopID) << ".\n";
            return shopID;
        }
        std::cout << "Invalid shop ID or password. Please try again.\n";
    }
}

int chooseOwnedProduct(int shopID)
{
    listShopProducts(shopID);
    int productID = readInt("Enter the product ID (0 to go back): ");
    if (productID == 0)
    {
        return -1;
    }
    int index = findProductIndex(productID);
    if (index < 0 || products[index].shopID != shopID)
    {
        std::cout << "That product does not belong to your shop.\n";
        return -1;
    }
    return index;
}

void removePipeCharacters(std::string &value)
{
    for (std::size_t i = 0; i < value.size(); i++)
    {
        if (value[i] == '|')
        {
            value[i] = '/';
        }
    }
}

void addNewProduct(int shopID)
{
    if (productCount >= MAX_PRODUCTS)
    {
        std::cout << "The product list is full; no product was added.\n";
        return;
    }

    std::string category = readNonEmptyLine("Category: ");
    std::string name = readNonEmptyLine("Product name: ");
    removePipeCharacters(category);
    removePipeCharacters(name);

    const double price = readDouble("Price (must be greater than zero): ");
    if (price <= 0)
    {
        std::cout << "Price must be greater than zero.\n";
        return;
    }
    const int stock = readInt("Initial stock (zero or more): ");
    if (stock < 0)
    {
        std::cout << "Stock cannot be negative.\n";
        return;
    }

    if (!addProduct(shopID, category, name, price, stock))
    {
        std::cout << "Product could not be added.\n";
        return;
    }
    if (!saveProducts())
    {
        productCount--;
        std::cout << "Product was not added because inventory could not be saved.\n";
        return;
    }
    std::cout << "Product added and saved successfully.\n";
}

void updateProductPrice(int shopID)
{
    int index = chooseOwnedProduct(shopID);
    if (index < 0)
    {
        return;
    }

    const double newPrice = readDouble("New price (must be greater than zero): ");
    if (newPrice <= 0)
    {
        std::cout << "Price must be greater than zero.\n";
        return;
    }

    const double oldPrice = products[index].price;
    setProductPrice(&products[index], newPrice);
    if (!saveProducts())
    {
        products[index].price = oldPrice;
        std::cout << "Price update was not kept because it could not be saved.\n";
        return;
    }
    std::cout << "Price updated and saved.\n";
}

void updateProductStock(int shopID)
{
    int index = chooseOwnedProduct(shopID);
    if (index < 0)
    {
        return;
    }

    const int newStock = readInt("New stock quantity (zero or more): ");
    if (newStock < 0)
    {
        std::cout << "Stock cannot be negative.\n";
        return;
    }

    const int oldStock = products[index].stock;
    products[index].stock = newStock;
    if (!saveProducts())
    {
        products[index].stock = oldStock;
        std::cout << "Stock update was not kept because it could not be saved.\n";
        return;
    }
    std::cout << "Stock updated and saved.\n";
}

void removeOwnedProduct(int shopID)
{
    int index = chooseOwnedProduct(shopID);
    if (index < 0)
    {
        return;
    }
    std::cout << "Remove " << products[index].productName << "?\n"
              << "1. Yes  2. No\n";
    int confirmation;
    do
    {
        confirmation = readInt("Choice: ");
        if (confirmation != 1 && confirmation != 2)
        {
            std::cout << "Choose 1 to remove or 2 to cancel.\n";
        }
    } while (confirmation != 1 && confirmation != 2);
    if (confirmation == 2)
    {
        std::cout << "Product removal cancelled.\n";
        return;
    }

    const Product removed = products[index];
    removeProductAt(index);
    if (!saveProducts())
    {
        for (int i = productCount; i > index; i--)
        {
            products[i] = products[i - 1];
        }
        products[index] = removed;
        productCount++;
        std::cout << "Product was not removed because the change could not be saved.\n";
        return;
    }
    std::cout << "Product removed and saved.\n";
}

void showSalesSummary(int shopID)
{
    std::ifstream input("orders.txt");
    int totalOrders = 0;
    double revenue = 0;
    int pendingOrderID = -1;
    double pendingShopRevenue = 0;
    int pendingShopUnits = 0;
    int unitsSold = 0;
    bool pendingShopHasItems = false;
    std::string line;

    while (std::getline(input, line))
    {
        if (line.compare(0, 6, "ORDER|") == 0)
        {
            std::stringstream stream(line.substr(6));
            int orderID;
            int studentID;
            char separator;
            double total;
            if (stream >> orderID >> separator >> studentID >> separator >> total)
            {
                pendingOrderID = orderID;
                pendingShopRevenue = 0;
                pendingShopUnits = 0;
                pendingShopHasItems = false;
            }
        }
        else if (line.compare(0, 5, "ITEM|") == 0)
        {
            std::stringstream stream(line.substr(5));
            int orderID;
            int productID;
            int itemShopID;
            char separator;
            std::string productName;
            int quantity;
            double unitPrice;
            double subtotal;
            if (stream >> orderID >> separator >> productID >> separator >>
                    itemShopID >> separator &&
                std::getline(stream, productName, '|') &&
                stream >> quantity >> separator >> unitPrice >> separator >> subtotal &&
                orderID == pendingOrderID && itemShopID == shopID)
            {
                pendingShopRevenue += subtotal;
                pendingShopUnits += quantity;
                pendingShopHasItems = true;
            }
        }
        else if (line.compare(0, 7, "COMMIT|") == 0)
        {
            std::stringstream stream(line.substr(7));
            int committedID;
            if (stream >> committedID && committedID == pendingOrderID)
            {
                if (pendingShopHasItems)
                {
                    totalOrders++;
                    revenue += pendingShopRevenue;
                    unitsSold += pendingShopUnits;
                }
                pendingOrderID = -1;
            }
        }
    }

    if (input.bad())
    {
        std::cerr << "Could not read orders.txt. Check file permissions.\n";
        return;
    }

    std::cout << "\n================ SALES SUMMARY ================\n"
              << "Shop: " << getShopName(shopID) << '\n'
              << "Completed orders containing this shop's products: " << totalOrders << '\n'
              << "Revenue from this shop's products: Rs. "
              << std::fixed << std::setprecision(2) << revenue << '\n'
              << "Units sold by this shop: " << unitsSold << '\n';
}

void ownerDashboard(int shopID)
{
    while (true)
    {
        std::cout << "\n========== " << getShopName(shopID) << " OWNER DASHBOARD ==========\n"
                  << "1. View Products\n"
                  << "2. Add New Product\n"
                  << "3. Update Product Price\n"
                  << "4. Update Product Stock\n"
                  << "5. Remove Product\n"
                  << "6. View Sales Summary\n"
                  << "7. Logout\n";

        switch (readInt("Enter your choice: "))
        {
        case 1:
            listShopProducts(shopID);
            break;
        case 2:
            addNewProduct(shopID);
            break;
        case 3:
            updateProductPrice(shopID);
            break;
        case 4:
            updateProductStock(shopID);
            break;
        case 5:
            removeOwnedProduct(shopID);
            break;
        case 6:
            showSalesSummary(shopID);
            break;
        case 7:
            std::cout << "Logged out. Returning to the main menu.\n";
            return;
        default:
            std::cout << "Choose a number from 1 to 7.\n";
            break;
        }
    }
}
}

void runOwnerModule()
{
    const int shopID = authenticateOwner();
    if (shopID != 0)
    {
        ownerDashboard(shopID);
    }
}
