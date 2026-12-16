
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
