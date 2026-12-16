
#include <iostream>
#include <fstream>
#include <string>
#include <cstdlib>
#include <cstdio>

using namespace std;

struct Product
{
    int id;
    string name;    
    int price;
    int stock;
};

#include "functions.cpp"

void productManagement()
{
    int choice;

    do
    {
        cout << endl
             << "===== PRODUCT MANAGEMENT =====" << endl;
        cout << "1. Add Product" << endl;
        cout << "2. View Products" << endl;
        cout << "3. Update Product" << endl;
        cout << "4. Delete Product" << endl;
        cout << "5. Back to Main Menu" << endl;

        cout << "Enter Your choice: ";
        cout << "==>";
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
            cout << "Invalid choice!" << endl;
        }

    } while (choice != 5);
}

int main()
{
    int choice;
    int categoryChoice;

    do
    {
        cout << endl;
        cout << "===== CAMPUS CANTEEN MANAGEMENT =====" << endl;
        cout << "1. Product Management" << endl;
        cout << "2. Category Management" << endl;
        cout << "3. Exit" << endl;

        cout << "Enter choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            productManagement();
            break;

        case 2:
            do
            {
                cout << "\n===== CATEGORY MANAGEMENT =====" << endl;
                cout << "1. Add Category" << endl;
                cout << "2. View Categories" << endl;
                cout << "3. Back" << endl;

                cout << "Enter Choice: ";
                cin >> categoryChoice;

                switch (categoryChoice)
                {
                case 1:
                    addCategory();
                    break;

                case 2:
                    viewCategories();
                    break;

                case 3:
                    break;

                default:
                    cout << "Invalid choice!" << endl;
                }

            } while (categoryChoice != 3);

            break;

        case 3:
            cout << "Exiting program!" << endl;
            break;

        default:
            cout << "Invalid choice!" << endl;
        }

    } while (choice != 3);

    return 0;
}
