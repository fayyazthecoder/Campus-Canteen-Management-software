#include <iostream>
#include <fstream>
#include <string>
#include <cstdlib>
#include <cstdio>


using namespace std;

// Replace products file safely
bool replaceProductFile()
{
    remove("products_backup.txt");

    if (rename("products.txt", "products_backup.txt") != 0)
    {
        cout << "Unable to backup products file!" << endl;
        return false;
    }

    if (rename("temp.txt", "products.txt") != 0)
    {
        rename("products_backup.txt", "products.txt");
        cout << "Unable to update products file!" << endl;
        return false;
    }

    remove("products_backup.txt");

    return true;
}


void updateProduct()
{
    int searchID;
    bool found = false;

    cout << "Enter Product ID to update: ";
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

            cout << "Enter New Product Name: ";
            cin.ignore();
            getline(cin, name);

            cout << "Enter New Price: ";
            cin >> price;

            cout << "Enter New Stock: ";
            cin >> stock;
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
            cout << "Product updated successfully!" << endl;
        }
    }
    else
    {
        remove("temp.txt");
        cout << "Product not found!" << endl;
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


