#include <iostream>
#include <fstream>
#include <string>
#include <cstdlib>
#include <cstdio>
#include "functions.cpp"
using namespace std;

// Structure
struct Product
{
    int id;
    string name;
    int price;
    int stock;
};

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


// #include <iostream>
// #include <fstream>
// #include <string>
// #include <cstdio>

// using namespace std;

// using namespace std;

// struct Product
// {
//     int id;
//     string name;
//     int price;
//     int stock;
// };

// void viewSalesRecords();
// void addProduct()
// {
//     Product p;
//     cout << "Please Enter Product ID" << endl;
//     cout << "==>>";
//     cin >> p.id;
//     getline(cin, p.name);

//     cout << "Please Enter Product Name" << endl;
//     cout << "==>>";
//     getline(cin, p.name);

//     cout << "Please Enter Product Price" << endl;
//     cout << "==>>";
//     cin >> p.price;

//     cout << "Please Enter Product Stock" << endl;
//     cout << "==>>";
//     cin >> p.stock;

//     ofstream productFile("products.txt", ios::app);
//     if (productFile.is_open())
//     {
//         productFile << p.id << "|"
//                     << p.name << "|"
//                     << p.price << "|"
//                     << p.stock << endl;
//         productFile.close();

//         cout << "Product added successfully!" << endl;
//     }

//     else
//     {
//         cout << "Unable to open product file!" << endl;
//     }
// }

// void viewProduct()
// {
//     ifstream productFile("products.txt");
//     if (!productFile.is_open())
//     {
//         cout << "Unable to open products file!\n";
//         return;
//     }

//     string id, name, price, stock;
//     cout << "\n========== PRODUCT LIST ==========\n";
//     while (getline(productFile, id, '|'))
//     {

//         getline(productFile, name, '|');
//         getline(productFile, price, '|');
//         getline(productFile, stock);

//         cout << "Product ID: " << id << endl;
//         cout << "Product Name: " << name << endl;
//         cout << "Product Price: " << price << endl;
//         cout << "Product Stock: " << stock << endl;

//         cout << "-----------------------------" << endl;
//     }

//     productFile.close();
// }


// void updateProduct()
// {
//     int searchID;
//     bool found = false;

//     cout << "Enter Product ID to update: ";
//     cin >> searchID;

//     ifstream productFile("products.txt");
//     ofstream tempFile("temp.txt");

//     if (!productFile.is_open() || !tempFile.is_open())
//     {
//         cout << "Unable to open file!" << endl;
//         return;
//     }

//     string id, name, price, stock;

//     while (getline(productFile, id, '|'))
//     {
//         getline(productFile, name, '|');
//         getline(productFile, price, '|');
//         getline(productFile, stock);

//         if (atoi(id.c_str()) == searchID)
//         {
//             found = true;

//             cout << "Enter New Product Name: ";
//             cin.ignore();
//             getline(cin, name);

//             cout << "Enter New Price: ";
//             cin >> price;

//             cout << "Enter New Stock: ";
//             cin >> stock;
//         }

//         tempFile << id << "|"
//                  << name << "|"
//                  << price << "|"
//                  << stock << endl;
//     }

//     productFile.close();
//     tempFile.close();

//     if (found)
//     {
//         remove("products.txt");
//         rename("temp.txt", "products.txt");

//         cout << "Product updated successfully!" << endl;
//     }
//     else
//     {
//         remove("temp.txt");
//         cout << "Product not found!" << endl;
//     }
// }


// void deleteProduct()
// {
//     int searchID;
//     bool found = false;

//     cout << "Enter Product ID to delete: ";
//     cin >> searchID;

//     ifstream productFile("products.txt");
//     ofstream tempFile("temp.txt");

//     if (!productFile.is_open() || !tempFile.is_open())
//     {
//         cout << "Unable to open file!" << endl;
//         return;
//     }

//     string id, name, price, stock;

//     while (getline(productFile, id, '|'))
//     {
//         getline(productFile, name, '|');
//         getline(productFile, price, '|');
//         getline(productFile, stock);

//         if (atoi(id.c_str()) == searchID)
//         {
//             found = true;
//             continue;
//         }

//         tempFile << id << "|"
//                  << name << "|"
//                  << price << "|"
//                  << stock << endl;
//     }

//     productFile.close();
//     tempFile.close();

//     if (found)
//     {
//         remove("products.txt");
//         rename("temp.txt", "products.txt");

//         cout << "Product deleted successfully!" << endl;
//     }
//     else
//     {
//         remove("temp.txt");
//         cout << "Product not found!" << endl;
//     }
// }


// #include "functions.cpp"
// // #include "shop_2.cpp"
// // #include "shop_3.cpp"

// int main()
// {
//     int choice;
//     do
//     {
//         cout << "\n========== CAMPUS CANTEEN MANAGEMENT SYSTEM ==========\n";
// cout << "1. Product Management" << endl;
// cout << "2. Sales Management" << endl;
// cout << "3. View Sales Records" << endl;
// cout << "4. Exit" << endl;

// cin >> choice;

// switch (choice)
// {
//     case 1:
//         productManagement();
//         break;

//     case 2:
//         sellProduct();
//         break;

//     case 3:
//         viewSalesRecords();
//         break;

//     case 4:
//         cout << "Exiting the program." << endl;
//         break;

//     default:
//         cout << "Invalid choice!" << endl;
// }   
//     } while (choice != 5);

//     return 0;
// }