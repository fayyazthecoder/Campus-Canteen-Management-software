#ifndef MODELS_H
#define MODELS_H

#include <string>

const int MAX_PRODUCTS = 100;
const int MAX_CART_ITEMS = 50;

struct Product
{
    int productID;
    std::string productName;
    double price;
    int stock;
    int shopID;
    int quantitySold;
    std::string category;
};

struct Student
{
    int studentID;
    std::string studentName;
};

struct CartItem
{
    int productID;
    int quantity;
    double unitPrice;
    double subtotal;
};

struct Order
{
    int orderID;
    int studentID;
    double totalAmount;
};

#endif
