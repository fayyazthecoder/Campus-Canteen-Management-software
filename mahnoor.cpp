#include <iostream>
#include <string>
using namespace std;

int main()
{
    // POINT 1: Create Five Shops

    {
        string shops[5] = {"Fashion", "Grocery", "Electronics", "Books", "Sports"};

        string categories[5] = {"Clothes", "Food", "Devices", "Education", "Games"};

        string products[5][2] = {
            {"Shirt", "Shoes"},
            {"Milk", "Bread"},
            {"Laptop", "Mobile"},
            {"English", "Math"},
            {"Football", "Bat"}
        };

        cout << "\nFive Shops Created!\n";
    }


    // POINT 2: Display Shops and Products

    {
        string shops[3] = {"Fashion", "Grocery", "Sports"};

        string products[3][2] = {
            {"Shirt", "Shoes"},
            {"Milk", "Bread"},
            {"Football", "Bat"}
        };

        for (int i = 0; i < 3; i++)
            cout << i+1 << ". " << shops[i] << endl;

        int choice;
        cout << "Select Shop: ";
        cin >> choice;

        if (choice >= 1 && choice <= 3)
        {
            for (int j = 0; j < 2; j++)
                cout << products[choice-1][j] << endl;
        }
        else
            cout << "Invalid Choice\n";
    }


    // POINT 3: Add Product

    {
        string product[5];
        float price[5];
        int quantity[5];

        cout << "Enter Product Name: ";
        cin >> product[0];

        cout << "Enter Price: ";
        cin >> price[0];

        cout << "Enter Quantity: ";
        cin >> quantity[0];

        cout << "Product Added Successfully!\n";
    }


    // POINT 4: Search Product

    {
        string products[3] = {"Shirt", "Shoes", "Watch"};
        int prices[3] = {1500, 3000, 2000};
        int stock[3] = {10, 5, 8};

        string name;
        bool found = false;

        cout << "Enter Product: ";
        cin >> name;

        for (int i = 0; i < 3; i++)
        {
            if (products[i] == name)
            {
                cout << "Price: " << prices[i] << endl;
                cout << "Stock: " << stock[i] << endl;
                found = true;
                break;
            }
        }

        if (!found)
            cout << "Product Not Found\n";
    }


    // POINT 5: Update Price or Quantity

    {
        string products[2] = {"Shirt", "Shoes"};
        int prices[2] = {1500, 3000};
        int stock[2] = {10, 5};

        int choice;

        cout << "1. Update Price\n2. Update Quantity\n";
        cin >> choice;

        if (choice == 1)
        {
            cout << "Enter New Price: ";
            cin >> prices[0];
        }
        else if (choice == 2)
        {
            cout << "Enter New Quantity: ";
            cin >> stock[0];
        }
        else
            cout << "Invalid Choice\n";

        cout << "Update Completed!\n";
    }


    // POINT 6: Remove Product

    {
        string products[3] = {"Shirt", "Shoes", "Watch"};
        int prices[3] = {1500, 3000, 2000};
        int stock[3] = {10, 5, 8};

        int remove = 1;

        for (int i = remove; i < 2; i++)
        {
            products[i] = products[i+1];
            prices[i] = prices[i+1];
            stock[i] = stock[i+1];
        }

        cout << "Product Removed Successfully!\n";
    }


    // POINT 7: Low Stock Warning

    {
        int stock[3] = {3, 10, 5};

        for (int i = 0; i < 3; i++)
        {
            cout << "Stock: " << stock[i] << endl;

            if (stock[i] <= 5)
                cout << "Low Stock Warning!\n";
        }

        int sell;
        cout << "Enter Quantity to Sell: ";
        cin >> sell;

        if (sell >= 0 && sell <= stock[0])
        {
            stock[0] = stock[0] - sell;
            cout << "Remaining Stock: " << stock[0] << endl;
        }
        else
            cout << "Invalid or Insufficient Stock!\n";
    }

   