#include <iostream>
#include <fstream>
#include <string>
#include <cstdlib>
#include <cstdio>


using namespace std;

void addProduct()
{
    Product p;

    cout << "\n========== ADD PRODUCT ==========\n";

    cout << "Enter Product ID: ";
    cin >> p.id;

    cin.ignore();

    // Check for duplicate ID
    ifstream checkFile("products.txt");

    string id, name, price, stock;

    while (getline(checkFile, id, '|'))
    {
        getline(checkFile, name, '|');
        getline(checkFile, price, '|');
        getline(checkFile, stock);

        if (atoi(id.c_str()) == p.id)
        {
            cout << "Product ID already exists!" << endl;
            checkFile.close();
            return;
        }
    }

    checkFile.close();

    cout << "Enter Product Name: ";
    getline(cin, p.name);

    cout << "Enter Product Price: ";
    cin >> p.price;

    cout << "Enter Product Stock: ";
    cin >> p.stock;

    if (p.price <= 0 || p.stock < 0)
    {
        cout << "Invalid price or stock!" << endl;
        return;
    }

    ofstream productFile("products.txt", ios::app);

    if (productFile.is_open())
    {
        productFile << p.id << "|"
                    << p.name << "|"
                    << p.price << "|"
                    << p.stock << endl;

        productFile.close();

        cout << "Product added successfully!" << endl;
    }
    else
    {
        cout << "Unable to open product file!" << endl;
    }
}

void viewProduct()
{
    ifstream productFile("products.txt");

    if (!productFile.is_open())
    {
        cout << "Unable to open products file!" << endl;
        return;
    }

    string id, name, price, stock;

    cout << "\n========== PRODUCT LIST ==========\n";

    bool found = false;

    while (getline(productFile, id, '|'))
    {
        if (!getline(productFile, name, '|') ||
            !getline(productFile, price, '|') ||
            !getline(productFile, stock))
        {
            break;
        }

        found = true;

        cout << "\nProduct ID: " << id << endl;
        cout << "Product Name: " << name << endl;
        cout << "Product Price: Rs. " << price << endl;
        cout << "Product Stock: " << stock << endl;

        cout << "-----------------------------" << endl;
    }

    if (!found)
    {
        cout << "No products available!" << endl;
    }

    productFile.close();
}

// VIEW SALES RECORDS
void viewSalesRecords()
{
    ifstream salesFile("sales.txt");

    if (!salesFile.is_open())
    {
        cout << "Unable to open sales file!" << endl;
        return;
    }

    string id, name, quantity, price, total;

    cout << "\n========== SALES RECORDS ==========\n";

    bool found = false;

    while (getline(salesFile, id, '|'))
    {
        if (!getline(salesFile, name, '|') ||
            !getline(salesFile, quantity, '|') ||
            !getline(salesFile, price, '|') ||
            !getline(salesFile, total))
        {
            break;
        }

        found = true;

        cout << "\nProduct ID: " << id << endl;
        cout << "Product Name: " << name << endl;
        cout << "Quantity Sold: " << quantity << endl;
        cout << "Price: Rs. " << price << endl;
        cout << "Total: Rs. " << total << endl;

        cout << "----------------------------------\n";
    }

    if (!found)
    {
        cout << "No sales records available!" << endl;
    }

    salesFile.close();
}
