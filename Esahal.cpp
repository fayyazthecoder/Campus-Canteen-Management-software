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


// DELETE PRODUCT
void deleteProduct()
{
    int searchID;
    bool found = false;

    cout << "Enter Product ID to delete: ";
    cin >> searchID;

    ifstream productFile("products.txt");
    ofstream tempFile("temp.txt");

    if (!productFile.is_open() || !tempFile.is_open())
    {
        cout << "Unable to open file!" << endl;
        return;
    }

    string id, name, price, stock;

    while (getline(productFile, id, '|'))
    {
        if (!getline(productFile, name, '|') ||
            !getline(productFile, price, '|') ||
            !getline(productFile, stock))
        {
            break;
        }

        if (atoi(id.c_str()) == searchID)
        {
            found = true;
            continue;
        }

        tempFile << id << "|"
                 << name << "|"
                 << price << "|"
                 << stock << endl;
    }

    productFile.close();
    tempFile.close();

    if (found)
    {
        if (replaceProductFile())
        {
            cout << "Product deleted successfully!" << endl;
        }
    }
    else
    {
        remove("temp.txt");
        cout << "Product not found!" << endl;
    }
}

