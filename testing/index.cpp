#include <iostream>
// #include <string>
#include <cstdlib>
#include <cctype>
#include <string>
#include <algorithm>
#include <fstream>
#include <string>

using namespace std;

int getNextOrderID()
{
    ifstream orderFile("orders.txt");

    int highestOrderID = 1000;

    string orderID, shopID, productName;
    string quantity, price, subtotal;

    while (getline(orderFile, orderID, '|'))
    {
        if (!getline(orderFile, shopID, '|')) break;
        if (!getline(orderFile, productName, '|')) break;
        if (!getline(orderFile, quantity, '|')) break;
        if (!getline(orderFile, price, '|')) break;
        if (!getline(orderFile, subtotal)) break;

        int currentID = atoi(orderID.c_str());

        if (currentID > highestOrderID)
        {
            highestOrderID = currentID;
        }
    }

    orderFile.close();

    return highestOrderID + 1;
}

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
               cout << "\nOrder ID: " << orderID << endl;
               cout << "Product: " << productName << endl;
               cout << "Quantity: " << quantity << endl;
               cout << "Price: Rs. " << price << endl;
               cout << "Subtotal: Rs. " << subtotal << endl;
               cout << "------------------------------" << endl;
          }
     }
     orderFile.close();
}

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

void viewProductSales(int ownershopID)
{
     ifstream orderFile("orders.txt");

     if (!orderFile.is_open())
     {
          cout << "Unable to open orders file!" << endl;
          return;
     }

     int daalQuantity = 0;
     double daalRevenue = 0;

     int biryaniQuantity = 0;
     double biryaniRevenue = 0;

     int burgerQuantity = 0;
     double burgerRevenue = 0;

     int pizzaQuantity = 0;
     double pizzaRevenue = 0;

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

          if (atoi(shopID.c_str()) == ownershopID)
          {
               if (productName == "Boiled Rice with Daal")
               {
                    daalQuantity += atoi(quantity.c_str());
                    daalRevenue += atof(subtotal.c_str());
               }
               else if (productName == "Biryani")
               {
                    biryaniQuantity += atoi(quantity.c_str());
                    biryaniRevenue += atof(subtotal.c_str());
               }

               else if (productName == "Burger")
               {
                    burgerQuantity += atoi(quantity.c_str());
                    burgerRevenue += atof(subtotal.c_str());
               }
               else if (productName == "Pizza")
               {
                    pizzaQuantity += atoi(quantity.c_str());
                    pizzaRevenue += atof(subtotal.c_str());
               }
          }
     }

     cout << "\n========== PRODUCT-WISE SALES ==========" << endl;

     if (ownershopID == 501)
     {
          cout << "\nBoiled Rice with Daal Sold: " << daalQuantity << endl;
          cout << "Daal Revenue: Rs. " << daalRevenue << endl;

          cout << "\nBiryani Sold: " << biryaniQuantity << endl;
          cout << "Biryani Revenue: Rs. " << biryaniRevenue << endl;
     }

     else if (ownershopID == 502)
     {
          cout << "\nBurger Sold: " << burgerQuantity << endl;
          cout << "Burger Revenue: Rs. " << burgerRevenue << endl;

          cout << "\nPizza Sold: " << pizzaQuantity << endl;
          cout << "Pizza Revenue: Rs. " << pizzaRevenue << endl;
     }
     orderFile.close();
}

struct Product
{
     int Shop_ID;
     string name;
     double Price;
};

struct CartItem
{
     int Shop_ID;
     string ProductName;
     int Quantity;
     double Price;
     double subTotal;
};
#include "shop_1.cpp"
#include "shop_2.cpp"

int main()

{
     CartItem cart[50];
     int cartCount = 0;
     const int student_IDS[10] = {798, 238, 189, 489, 579, 1022, 211, 230, 322, 344};
     string user_Selection, Main_Choice;
     int Menu_Choice, student_ID, Shop_Choice;
     int Shop_Bill = 0;

     int Shop_Owner_Choice, Shop_Owner_Password, Shop_Owner_Id;
     int Shop_1_Id = 501;
     int Shop_2_Id = 502;

     int Shop_1_Password = 1111;
     int Shop_2_Password = 2222;

     cout << "================CAMPUS CANTEEN MANAGMENT SOFTWARE================" << endl;
     cout << "--------------------Welcome to the CANTEEN----------------------" << endl;

     while (user_Selection != "exit" && user_Selection != "3")
     {
          cout << "-----------Are you a student or Shoopekeper-----------" << endl;
          cout << "--------------------1. Student----------------------" << endl;
          cout << "--------------------2. Shop Owner----------------------" << endl;
          cout << "--------------------3. Exit----------------------" << endl;

          cout << "-----------Enter Your Choice:-----------" << endl;
          cout << "==>>";

          cin >> user_Selection;
          // Convert every letter in Main_Choice to lowercase
          for (int i = 0; i < user_Selection.length(); i++)
          {
               user_Selection[i] = tolower(user_Selection[i]);
          }

          if (user_Selection == "student" || user_Selection == "1")
          {
               cout << "------------Please enter last digits of  your Arid Reg No for varification-----------------" << endl;
               cout << "==>>";
               cin >> student_ID;

               while (find(student_IDS, student_IDS + 10, student_ID) == student_IDS + 10)
               {
                    cout << "Invalid ID Please enter a correct REG NUM : ";
                    cout << "==>>";
                    cin >> student_ID;
               }

               cout << "--------------------Assalam o Alikum " << student_ID << "----------------------" << endl;
               do
               {
                    cout << "--------------------Welcome to the CANTEEN----------------------" << endl;
                    cout << "-----------Description of all five shops are as follow: -----------" << endl
                         << endl;
                    cout << "1. Shop 1 - Hot Meal Stall" << endl;
                    cout << "2. Shop 2 - Fast Food Corner" << endl;
                    cout << "3. Return to main menu" << endl;

                    cout << "**********Enter Your Desired Shop:************" << endl;
                    cout << "==>>";
                    cin >> Shop_Choice;

                    switch (Shop_Choice)
                    {
                    case 1:
                         shop_1(cart, cartCount);
                         break;
                    case 2:
                         shop_2(cart, cartCount);
                         break;

                    case 3:
                         cout << "Returning to the main menu." << endl;
                         break;
                    default:
                         cout << "Invalid choice! please choose a correct option" << endl;
                         break;
                    }
               } while (Shop_Choice != 3);

               double shop1Total = 0;
               double shop2Total = 0;
               double grandTotal = 0;
if (cartCount==0)
{
     cout << "\nNo items were ordered!" << endl;
}
else{

               for (int i = 0; i < cartCount; i++)
               {
                    if (cart[i].Shop_ID == 501)
                    {
                         shop1Total = shop1Total + cart[i].subTotal;
                    }
                    else
                    {
                         shop2Total = shop2Total + cart[i].subTotal;
                    }
               }

               int orderID = getNextOrderID();
               ofstream orderFile("orders.txt", ios::app);
               if (orderFile.is_open())
               {
                    for (int i = 0; i < cartCount; i++)
                    {
                         orderFile << orderID << "|"
                                   << cart[i].Shop_ID << "|"
                                   << cart[i].ProductName << "|"
                                   << cart[i].Quantity << "|"
                                   << cart[i].Price << "|"
                                   << cart[i].subTotal << endl;
                    }
                    orderFile.close();
               }
               else
               {
                    cout << "Unable to open orders file!" << endl;
               }

               cout << "\n========== CAMPUS CANTEEN CUSTOMER RECEIPT ==========" << endl;
               cout << "\n===== Order Summary =======" << endl;

               cout << "\n========== HOT MEAL STALL ==========" << endl;

               for (int i = 0; i < cartCount; i++)
               {
                    if (cart[i].Shop_ID == 501)
                    {
                         cout << "Product Name: " << cart[i].ProductName << endl;
                         cout << "Quantity: " << cart[i].Quantity << endl;
                         cout << "Price: Rs. " << cart[i].Price << endl;
                         cout << "Subtotal: Rs. " << cart[i].subTotal << endl;
                         cout << "-----------------------------------" << endl;
                    }
               }
               cout << "\nShop 1 Total = Rs. " << shop1Total;

               cout << "\n========== FAST FOOD CORNER ==========" << endl;

               for (int i = 0; i < cartCount; i++)
               {
                    if (cart[i].Shop_ID == 502)
                    {
                         cout << "Product Name: " << cart[i].ProductName << endl;
                         cout << "Quantity: " << cart[i].Quantity << endl;
                         cout << "Price: Rs. " << cart[i].Price << endl;
                         cout << "Subtotal: Rs. " << cart[i].subTotal << endl;
                         cout << "-----------------------------------" << endl;
                    }
               }
               cout << "\nShop 2 Total = Rs. " << shop2Total;

               grandTotal = shop1Total + shop2Total;

               cout << "\nGrand Total = Rs. " << grandTotal << endl;
               cartCount = 0;

               cout << "\nThank you for shopping!" << endl;
          }
          }
          else if (user_Selection == "shopowner" || user_Selection == "2")
          {
               int dashboardChoice;
               int ownerShopID;
               do
               {
                    cout << "-----------SHOP 1:Hot Meal Stall (Enter 1 to acces Shop No 1) -----------" << endl;
                    cout << "-----------SHOP 2:Fast Food Corner (Enter 2 to acces Shop No 2) -----------" << endl;
                    cout << "-----------Enter 3 to exit  -----------" << endl;

                    cout << endl;

                    cout << "Please Enter your Your shop";
                    cin >> Shop_Owner_Choice;
                    switch (Shop_Owner_Choice)
                    {
                    case 1:
                    {
                         ownerShopID = 501;
                         break;
                    }
                    case 2:
                    {
                         ownerShopID = 502;
                         break;
                    }

                    case 3:
                    cout<<"retrning to mainmenu"<<endl;

                    default:
                    {
                         cout << "Invalid shop CHoice!" << endl;
                         break;
                    }
                    }

                    do
                    {
                         cout << "\n========SHOP OWNER DASHBOARD===========" << endl;
                         cout << "1. View Individual Orders" << endl;
                         cout << "2. View Sales Summary" << endl;
                         cout << "3. Product wise Sales" << endl;
                         cout << "4. Back to Shop Selection" << endl;
                         cout << "Enter Your choice:" << endl;
                         cout << "==>";
                         cin >> dashboardChoice;

                         switch (dashboardChoice)
                         {
                         case 1:
                         {
                              viewShopOrders(ownerShopID);
                              break;
                         }
                         case 2:
                         {
                              viewSalesSummary(ownerShopID);
                              break;
                         }
                         case 3:
                         {
                              viewProductSales(ownerShopID);
                              break;
                         }
                         case 4:
                         {
                              cout<<"Returning to Shop Selection:"<<endl;
                              break;
                         }
                         default:
                              break;
                         }
                    } while (dashboardChoice != 4);
               } while (Shop_Owner_Choice != 3);
          }

          else
          {
               cout << "Invalid choice please chose correct option" << endl;
          }
     }

     return 0;
}
