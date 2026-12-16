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
        cout << endl << "===== PRODUCT MANAGEMENT =====" << endl;
        cout << "1. Add Product" << endl;
        cout << "2. View Products" << endl;
        cout << "3. Update Product" << endl;
        cout << "4. Delete Product" << endl;
        cout << "5. Back to Main Menu" << endl;

        cout << "Enter choice Yoour choice: ";
        cout<<"==>";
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
                cout << "Invalid choice!<<endl";
        }

    } while (choice != 5);
}

// Main Function
int main()
{
    int choice;

    do
    {
        cout << endl;
        cout << "===== CAMPUS CANTEEN MANAGEMENT ====="<<endl;
        cout << "1. Product Management"<<endl;
        cout << "2. Sales Management"<<endl;
        cout << "3. View Sales Records"<<endl;
        cout << "4. Exit"<<endl;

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
                cout << "Exiting program!"<<endl;
                break;

            default:
                cout << "Invalid choice!"<<endl;
        }

    } while (choice != 4);

    return 0;
}
