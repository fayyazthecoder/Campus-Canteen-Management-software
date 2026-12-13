#include "inventory.h"

#include <cstdio>
#include <cmath>
#include <fstream>
#include <iomanip>
#include <iostream>
#include <sstream>

Product products[MAX_PRODUCTS];
int productCount = 0;

namespace
{
const char *PRODUCTS_FILE = "products.txt";
const char *TEMP_FILE = "products.txt.tmp";
const char *BACKUP_FILE = "products.txt.bak";

void addDefaultProduct(int shopID, const std::string &category,
                       const std::string &name, double price)
{
    if (productCount >= MAX_PRODUCTS)
    {
        return;
    }

    Product product;
    product.productID = 1001 + productCount;
    product.productName = name;
    product.price = price;
    product.stock = 20;
    product.shopID = shopID;
    product.quantitySold = 0;
    product.category = category;
    products[productCount] = product;
    productCount++;
}

void initializeDefaultProducts()
{
    productCount = 0;

    addDefaultProduct(501, "Rice", "Boiled Rice with Daal", 100);
    addDefaultProduct(501, "Rice", "Biryani", 250);
    addDefaultProduct(501, "Rice", "Yakhni Pulao", 280);
    addDefaultProduct(501, "Rice", "Chinese Pulao", 300);
    addDefaultProduct(501, "Soups", "Chicken Soup - Full Bowl", 300);
    addDefaultProduct(501, "Soups", "Chicken Soup - Half Bowl", 150);
    addDefaultProduct(501, "Soups", "Vegetable Soup - Full Bowl", 250);
    addDefaultProduct(501, "Soups", "Vegetable Soup - Half Bowl", 120);
    addDefaultProduct(501, "Soups", "Corn Soup - Full Bowl", 180);
    addDefaultProduct(501, "Soups", "Corn Soup - Half Bowl", 60);
    addDefaultProduct(501, "Traditional Lunches", "Anda Paratha", 150);
    addDefaultProduct(501, "Traditional Lunches", "Chai", 60);

    addDefaultProduct(502, "Fries", "Plain Fries with Sauce", 100);
    addDefaultProduct(502, "Fries", "Jumbo Fries", 150);
    addDefaultProduct(502, "Fries", "Dounut Fries", 200);
    addDefaultProduct(502, "Pizza", "Chicken Tandoori Pizza - Small", 540);
    addDefaultProduct(502, "Pizza", "Chicken Tandoori Pizza - Medium", 830);
    addDefaultProduct(502, "Pizza", "Chicken Tandoori Pizza - Large", 1200);
    addDefaultProduct(502, "Pizza", "Chicken Tandoori Pizza - Extra Large", 1700);
    addDefaultProduct(502, "Pizza", "Malai Boti Pizza - Small", 540);
    addDefaultProduct(502, "Pizza", "Malai Boti Pizza - Medium", 830);
    addDefaultProduct(502, "Pizza", "Malai Boti Pizza - Large", 1200);
    addDefaultProduct(502, "Pizza", "Malai Boti Pizza - Extra Large", 1700);
    addDefaultProduct(502, "Pizza", "Full Cheese Pizza - Small", 540);
    addDefaultProduct(502, "Pizza", "Full Cheese Pizza - Medium", 830);
    addDefaultProduct(502, "Pizza", "Full Cheese Pizza - Large", 1200);
    addDefaultProduct(502, "Pizza", "Full Cheese Pizza - Extra Large", 1700);
    addDefaultProduct(502, "Burgers", "Zinger Burger", 350);
    addDefaultProduct(502, "Burgers", "Cheese Burger", 300);
    addDefaultProduct(502, "Sandwiches", "Chicken Sandwich", 250);
    addDefaultProduct(502, "Sandwiches", "Vegetable Sandwich", 150);

    addDefaultProduct(503, "Juice", "Mango Juice", 250);
    addDefaultProduct(503, "Juice", "Orange Juice", 250);
    addDefaultProduct(503, "Beverages", "Cold Drink", 150);

    addDefaultProduct(504, "Samosas", "Plain Samosa", 100);
    addDefaultProduct(504, "Samosas", "Aloo Samosa", 150);
    addDefaultProduct(504, "Samosas", "Paneer Samosa", 200);
    addDefaultProduct(504, "Cakes", "Chocolate Cake", 400);
    addDefaultProduct(504, "Cakes", "Vanilla Cake", 350);
    addDefaultProduct(504, "Cakes", "Red Velvet Cake", 450);
    addDefaultProduct(504, "Biscuits", "Marie Biscuits", 50);
    addDefaultProduct(504, "Biscuits", "Bourbon Biscuits", 100);
    addDefaultProduct(504, "Biscuits", "Hide & Seek Biscuits", 150);

    addDefaultProduct(505, "Chips", "Lays Chips", 100);
    addDefaultProduct(505, "Chips", "Kurkure Chips", 150);
    addDefaultProduct(505, "Chips", "Doritos Chips", 200);
    addDefaultProduct(505, "Chocolate", "Dairy Milk", 150);
    addDefaultProduct(505, "Chocolate", "Kit Kat", 100);
    addDefaultProduct(505, "Chocolate", "Snickers", 200);
    addDefaultProduct(505, "Toffee", "Fruit Toffee", 50);
    addDefaultProduct(505, "Toffee", "Butter Toffee", 100);
    addDefaultProduct(505, "Toffee", "Chocolate Toffee", 150);
}

bool parseProductLine(const std::string &line, Product &product)
{
    std::stringstream stream(line);
    std::string field;
    std::string priceText;
    std::string stockText;
    std::string soldText;

    if (!std::getline(stream, field, '|'))
        return false;
    std::stringstream idStream(field);
    if (!(idStream >> product.productID))
        return false;

    if (!std::getline(stream, field, '|'))
        return false;
    std::stringstream shopStream(field);
    if (!(shopStream >> product.shopID))
        return false;

    if (!std::getline(stream, product.category, '|') ||
        !std::getline(stream, product.productName, '|') ||
        !std::getline(stream, priceText, '|') ||
        !std::getline(stream, stockText, '|') ||
        !std::getline(stream, soldText))
    {
        return false;
    }

    std::stringstream priceStream(priceText);
    std::stringstream stockStream(stockText);
    std::stringstream soldStream(soldText);
    if (!(priceStream >> product.price) ||
        !(stockStream >> product.stock) ||
        !(soldStream >> product.quantitySold))
    {
        return false;
    }

    return product.productID > 0 &&
           (product.shopID == 501 || product.shopID == 502 ||
            product.shopID == 503 || product.shopID == 504 ||
            product.shopID == 505) &&
           !product.category.empty() && !product.productName.empty() &&
           std::isfinite(product.price) && product.price > 0 && product.stock >= 0 &&
           product.quantitySold >= 0;
}
}

bool loadProducts()
{
    std::ifstream input(PRODUCTS_FILE);
    if (!input)
    {
        std::cout << "No readable products.txt was found. Creating the default inventory.\n";
        initializeDefaultProducts();
        return saveProducts();
    }

    std::string line;
    int invalidLines = 0;
    productCount = 0;
    while (std::getline(input, line))
    {
        Product product;
        if (parseProductLine(line, product) && productCount < MAX_PRODUCTS)
        {
            products[productCount] = product;
            productCount++;
        }
        else
        {
            invalidLines++;
        }
    }

    if (input.bad())
    {
        std::cerr << "Error while reading products.txt. Check file permissions and disk access.\n";
        return false;
    }

    if (invalidLines > 0)
    {
        std::cout << "Warning: " << invalidLines << " invalid product record(s) were skipped.\n";
    }

    if (productCount == 0)
    {
        std::cout << "products.txt was empty or had no valid records. Creating the default inventory.\n";
        initializeDefaultProducts();
        return saveProducts();
    }

    std::cout << "Loaded " << productCount << " products from products.txt.\n";
    return true;
}

bool saveProducts()
{
    std::ofstream output(TEMP_FILE, std::ios::trunc);
    if (!output)
    {
        std::cerr << "Could not write " << TEMP_FILE
                  << ". Check that the test folder is writable.\n";
        return false;
    }

    output << std::fixed << std::setprecision(2);
    for (int i = 0; i < productCount; i++)
    {
        output << products[i].productID << '|'
               << products[i].shopID << '|'
               << products[i].category << '|'
               << products[i].productName << '|'
               << products[i].price << '|'
               << products[i].stock << '|'
               << products[i].quantitySold << '\n';
    }
    output.close();
    if (!output)
    {
        std::cerr << "Could not finish writing the temporary inventory file.\n";
        std::remove(TEMP_FILE);
        return false;
    }

    std::ifstream existing(PRODUCTS_FILE);
    const bool hadExistingFile = existing.good();
    existing.close();

    if (hadExistingFile)
    {
        std::remove(BACKUP_FILE);
        if (std::rename(PRODUCTS_FILE, BACKUP_FILE) != 0)
        {
            std::cerr << "Could not protect the current products.txt before saving.\n";
            std::remove(TEMP_FILE);
            return false;
        }
    }

    if (std::rename(TEMP_FILE, PRODUCTS_FILE) != 0)
    {
        std::cerr << "Could not replace products.txt with the saved inventory.\n";
        if (hadExistingFile)
        {
            std::rename(BACKUP_FILE, PRODUCTS_FILE);
        }
        std::remove(TEMP_FILE);
        return false;
    }

    if (hadExistingFile)
    {
        std::remove(BACKUP_FILE);
    }
    return true;
}

int findProductIndex(int productID)
{
    for (int i = 0; i < productCount; i++)
    {
        if (products[i].productID == productID)
        {
            return i;
        }
    }
    return -1;
}

std::string getShopName(int shopID)
{
    switch (shopID)
    {
    case 501:
        return "Hot Meal Stall";
    case 502:
        return "Fast Food Corner";
    case 503:
        return "Juice & Beverage Bar";
    case 504:
        return "Snack & Bakery Shop";
    case 505:
        return "Tuck Shop";
    default:
        return "Unknown Shop";
    }
}

void listShopProducts(int shopID)
{
    const float LOW_STOCK_THRESHOLD = 5.0f;
    std::cout << "\nProducts in " << getShopName(shopID) << ":\n";
    std::cout << "---------------------------------------------------------------\n";
    bool found = false;
    for (int i = 0; i < productCount; i++)
    {
        if (products[i].shopID == shopID)
        {
            found = true;
            std::cout << products[i].productID << " | " << products[i].category
                      << " | " << products[i].productName << " | Rs. "
                      << std::fixed << std::setprecision(2) << products[i].price
                      << " | Stock: " << products[i].stock << '\n';
            if (products[i].stock <= LOW_STOCK_THRESHOLD)
            {
                std::cout << "  LOW STOCK\n";
            }
        }
    }
    if (!found)
    {
        std::cout << "There are no products in this shop yet.\n";
    }
}

bool addProduct(int shopID, const std::string &category, const std::string &name,
                double price, int stock)
{
    if (productCount >= MAX_PRODUCTS || category.empty() || name.empty() ||
        price <= 0 || stock < 0)
    {
        return false;
    }

    int newID = 1001;
    for (int i = 0; i < productCount; i++)
    {
        if (products[i].productID >= newID)
        {
            newID = products[i].productID + 1;
        }
    }

    Product product;
    product.productID = newID;
    product.productName = name;
    product.price = price;
    product.stock = stock;
    product.shopID = shopID;
    product.quantitySold = 0;
    product.category = category;
    products[productCount] = product;
    productCount++;
    return true;
}

void setProductPrice(Product *product, double price)
{
    if (product != 0 && price > 0)
    {
        (*product).price = price;
    }
}

bool removeProductAt(int productIndex)
{
    if (productIndex < 0 || productIndex >= productCount)
    {
        return false;
    }

    for (int i = productIndex; i < productCount - 1; i++)
    {
        products[i] = products[i + 1];
    }
    productCount--;
    return true;
}
