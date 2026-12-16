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

    