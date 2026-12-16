void addProduct()
{
    Product p;
    cout << "Please Enter Product ID" << endl;
    cout << "==>>";
    cin >> p.id;
    cin.ignore();

    cout << "Please Enter Product Name" << endl;
    cout << "==>>";
    getline(cin, p.name);

    cout << "Please Enter Product Price" << endl;
    cout << "==>>";
    cin >> p.price;

    cout << "Please Enter Product Stock" << endl;
    cout << "==>>";
    cin >> p.stock;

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
        cout << "Unable to open products file!\n";
        return;
    }

    string id, name, price, stock;
    cout << "\n========== PRODUCT LIST ==========\n";
    while (getline(productFile, id, '|'))
    {

        getline(productFile, name, '|');
        getline(productFile, price, '|');
        getline(productFile, stock);

        cout << "Product ID: " << id << endl;
        cout << "Product Name: " << name << endl;
        cout << "Product Price: " << price << endl;
        cout << "Product Stock: " << stock << endl;

        cout << "-----------------------------" << endl;
    }

    productFile.close();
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
        getline(productFile, name, '|');
        getline(productFile, price, '|');
        getline(productFile, stock);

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
        remove("products.txt");
        rename("temp.txt", "products.txt");

        cout << "Product updated successfully!" << endl;
    }
    else
    {
        remove("temp.txt");
        cout << "Product not found!" << endl;
    }
}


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
        getline(productFile, name, '|');
        getline(productFile, price, '|');
        getline(productFile, stock);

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
        remove("products.txt");
        rename("temp.txt", "products.txt");

        cout << "Product deleted successfully!" << endl;
    }
    else
    {
        remove("temp.txt");
        cout << "Product not found!" << endl;
    }
}


void sellProduct()
{
    int searchID, quantity;
    int availableStock, price, total;

    bool found = false;
    bool sold = false;

    string id, name, productPrice, stock;

    cout << "\n========== SALES MANAGEMENT ==========\n";

    cout << "Enter Product ID: ";
    cin >> searchID;

    cout << "Enter Quantity to Sell: ";
    cin >> quantity;

    if (quantity <= 0)
    {
        cout << "Invalid quantity!" << endl;
        return;
    }

    ifstream productFile("products.txt");
    ofstream tempFile("temp.txt");

    if (!productFile.is_open() || !tempFile.is_open())
    {
        cout << "Unable to open products file!" << endl;
        return;
    }

    while (getline(productFile, id, '|'))
    {
        getline(productFile, name, '|');
        getline(productFile, productPrice, '|');
        getline(productFile, stock);

        availableStock = atoi(stock.c_str());
        price = atoi(productPrice.c_str());

        if (atoi(id.c_str()) == searchID)
        {
            found = true;

            if (quantity <= availableStock)
            {
                availableStock = availableStock - quantity;

                total = price * quantity;

                stock = to_string(availableStock);

                sold = true;
            }
            else
            {
                cout << "Not enough stock available!" << endl;
            }
        }

        tempFile << id << "|"
                 << name << "|"
                 << productPrice << "|"
                 << stock << endl;
    }

    productFile.close();
    tempFile.close();

    if (sold)
    {
        remove("products.txt");
        rename("temp.txt", "products.txt");

        ofstream salesFile("sales.txt", ios::app);

        if (salesFile.is_open())
        {
            salesFile << searchID << "|"
                      << name << "|"
                      << quantity << "|"
                      << price << "|"
                      << total << endl;

            salesFile.close();

            cout << "\n========== SALE RECEIPT ==========\n";
            cout << "Product: " << name << endl;
            cout << "Quantity: " << quantity << endl;
            cout << "Price: Rs. " << price << endl;
            cout << "Total: Rs. " << total << endl;
            cout << "Sale completed successfully!" << endl;
        }
        else
        {
            cout << "Unable to save sales record!" << endl;
        }
    }
    else
    {
        remove("temp.txt");

        if (!found)
        {
            cout << "Product not found!" << endl;
        }
    }
}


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
        getline(salesFile, name, '|');
        getline(salesFile, quantity, '|');
        getline(salesFile, price, '|');
        getline(salesFile, total);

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
