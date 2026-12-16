#include <iostream>
#include <fstream>
#include <string>
#include <cstdlib>
#include <cstdio>
// #include "product.h"

using namespace std;

struct Product
{
    int id;
    string name;
    int price;
    int stock;
};
#include "functions.cpp"

// Function prototypes
void addProduct();
void viewProduct();
void updateProduct();
void deleteProduct();
void sellProduct();
void viewSalesRecords();

// Product Management Menu
void productManagement()
{
    int choice;

    do
    {
        cout << "\n===== PRODUCT MANAGEMENT =====\n";
        cout << "1. Add Product\n";
        cout << "2. View Products\n";
        cout << "3. Update Product\n";
        cout << "4. Delete Product\n";
        cout << "5. Back to Main Menu\n";

        cout << "Enter choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                addProduct();
                break;

            case 2:
                viewProduct();
                break;

            case 3:
                updateProduct();
                break;

            case 4:
                deleteProduct();
                break;

            case 5:
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 5);
}

// Main Function
int main()
{
    int choice;

    do
    {
        cout << "\n===== CAMPUS CANTEEN MANAGEMENT =====\n";
        cout << "1. Product Management\n";
        cout << "2. Sales Management\n";
        cout << "3. View Sales Records\n";
        cout << "4. Exit\n";

        cout << "Enter choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                productManagement();
                break;

            case 2:
                sellProduct();
                break;

            case 3:
                viewSalesRecords();
                break;

            case 4:
                cout << "Exiting program!\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 4);

    return 0;
}
