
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
        
    void addCategory()
    {
        int id;
        string name;

        cout << "\n========== ADD CATEGORY ==========\n";

        cout << "Enter Category ID: ";
        cin >> id;

        cout << "Enter Category Name: ";
        cin.ignore();
        getline(cin, name);

        ofstream file("categories.txt", ios::app);

        file << id << "|" << name << endl;

        file.close();

        cout << "Category added successfully!" << endl;
    }

    void viewCategories()
    {
        int id;
        string categoryID, name;

        ifstream file("categories.txt");

        if (!file.is_open())
        {
            cout << "No categories found!" << endl;
            return;
        }

        cout << "\n========== ALL CATEGORIES ==========\n";

        bool found = false;

        while (getline(file, categoryID, '|'))
        {
            getline(file, name);

            cout << "Category ID: " << categoryID << endl;
            cout << "Category Name: " << name << endl;
            cout << "------------------------" << endl;

            found = true;
        }

        if (!found)
        {
            cout << "No categories available!" << endl;
        }

        file.close();
    }