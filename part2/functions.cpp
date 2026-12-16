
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


// ADD PRODUCT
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


// VIEW PRODUCTS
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


// UPDATE PRODUCT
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


// SELL PRODUCT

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

    // First check whether Product ID exists
    ifstream checkFile("products.txt");

    string checkID, checkName, checkPrice, checkStock;
    bool productExists = false;

    while (getline(checkFile, checkID, '|'))
    {
        getline(checkFile, checkName, '|');
        getline(checkFile, checkPrice, '|');
        getline(checkFile, checkStock);

        if (atoi(checkID.c_str()) == searchID)
        {
            productExists = true;
            break;
        }
    }

    checkFile.close();

    if (productExists == false)
    {
        cout << "Error: Product ID does not exist!" << endl;
        return;
    }

    // Ask quantity only if Product ID exists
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
        if (!getline(productFile, name, '|') ||
            !getline(productFile, productPrice, '|') ||
            !getline(productFile, stock))
        {
            break;
        }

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

    if (!found)
    {
        remove("temp.txt");
        cout << "Product not found!" << endl;
        return;
    }

    if (!sold)
    {
        remove("temp.txt");
        return;
    }

    ofstream salesFile("sales.txt", ios::app);

    if (!salesFile.is_open())
    {
        remove("temp.txt");
        cout << "Unable to open sales file!" << endl;
        return;
    }

    if (!replaceProductFile())
    {
        salesFile.close();
        return;
    }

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
