void viewSalesSummary(int ownerShopID)
{
     ifstream orderFile("orders.txt");
     if (!orderFile.is_open())
     {
          cout << "Unable to open orders file!" << endl;
          return;
     }
     int totalItems = 0;
     double totalSales = 0;
     string orderID, shopID, productName;
     string quantity, price, subtotal;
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
               totalItems += atoi(quantity.c_str());
               totalSales += atof(subtotal.c_str());
          }
     }
     cout << "\n========== SALES SUMMARY ==========" << endl;
     cout << "Total Items Sold: " << totalItems << endl;
     cout << "Total Revenue: Rs. " << totalSales << endl;

     orderFile.close();
}

