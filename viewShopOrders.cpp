void viewShopOrders(int ownerShopID)
{
    ifstream orderFile("orders.txt");

    if (!orderFile.is_open())
    {
        cout << "Unable to open orders file!" << endl;
        return;
    }

    string orderID, shopID, productName;
    string quantity, price, subtotal;

    cout << "========SHOP ORDERS=========" << endl;
    bool foundOrders = false;
    while (getline(orderFile, orderID, '|'))
    {
        if (!getline(orderFile, shopID, '|'))
            break;
        if (!getline(orderFile, productName, '|'))
            break;
        if (!getline(orderFile, quantity, '|'))
            break;
        if (!getline(orderFile, price, '|'))
            break;
        if (!getline(orderFile, subtotal))
            break;

        if (atoi(shopID.c_str()) == ownerShopID)
        {
            foundOrders = true;
            cout << "\nOrder ID: " << orderID << endl;
            cout << "Product: " << productName << endl;
            cout << "Quantity: " << quantity << endl;
            cout << "Price: Rs. " << price << endl;
            cout << "Subtotal: Rs. " << subtotal << endl;
            cout << "------------------------------" << endl;
        }
    }
    if (!foundOrders)
    {
        cout << "No orders found for your shop!" << endl;
    }
    orderFile.close();
}