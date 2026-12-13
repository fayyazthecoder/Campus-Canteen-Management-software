#ifndef INVENTORY_H
#define INVENTORY_H

#include "models.h"
#include <string>

extern Product products[MAX_PRODUCTS];
extern int productCount;

bool loadProducts();
bool saveProducts();
int findProductIndex(int productID);
std::string getShopName(int shopID);
void listShopProducts(int shopID);
bool addProduct(int shopID, const std::string &category, const std::string &name,
                double price, int stock);
void setProductPrice(Product *product, double price);
bool removeProductAt(int productIndex);

#endif
