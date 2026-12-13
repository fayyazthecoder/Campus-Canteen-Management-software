int getNextOrderID()
{
     ifstream orderFile("orders.txt");

     int highestOrderID = 1000;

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

          int currentID = atoi(orderID.c_str());

          if (currentID > highestOrderID)
          {
               highestOrderID = currentID;
          }
     }

     orderFile.close();

     return highestOrderID + 1;
}