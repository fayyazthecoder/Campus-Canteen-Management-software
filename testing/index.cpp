#include <iostream>
#include <cctype>
#include <string>
#include <algorithm>
#include <fstream>
#include <string>

using namespace std;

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
#include "shop_3.cpp"
#include "viewProductSales.cpp"
#include "viewSalesSummary.cpp"
#include "viewShopOrders.cpp"
#include "getNextOrderID.cpp"

int main()
{
     bool loginSuccessful;
     CartItem cart[50];
     int cartCount = 0;
     const int student_IDS[10] = {798, 238, 189, 489, 579, 1022, 211, 230, 322, 344};
     string user_Selection, Main_Choice;
     int student_ID, Shop_Choice;
     int Shop_Owner_Choice, Shop_Owner_Id;
     string Shop_Owner_Password;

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
                    cout << "-----------Description of all three shops are as follow: -----------" << endl
                         << endl;
                    cout << "1. Shop 1 - Hot Meal Stall" << endl;
                    cout << "2. Shop 2 - Fast Food Corner" << endl;
                    cout << "3. Shop 3 - Juice & Beverage Bar" << endl;
                    cout << "4. Return to main menu" << endl;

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
                         shop_3(cart, cartCount);
                         break;

                    case 4:
                         cout << "Returning to the main menu." << endl;
                         break;

                    default:
                         cout << "Invalid choice! Please choose a correct option." << endl;
                         break;
                    }
               } while (Shop_Choice != 4);

               if (cartCount == 0)
               {
                    cout << "\nNo items were ordered!" << endl;
               }
               else
               {
                    double shop1Total = 0;
                    double shop2Total = 0;
                    double shop3Total = 0;
                    double grandTotal = 0;

                    for (int i = 0; i < cartCount; i++)
                    {
                         if (cart[i].Shop_ID == 501)
                         {
                              shop1Total += cart[i].subTotal;
                         }
                         else if (cart[i].Shop_ID == 502)
                         {
                              shop2Total += cart[i].subTotal;
                         }
                         else if (cart[i].Shop_ID == 503)
                         {
                              shop3Total += cart[i].subTotal;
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
                    cout << "\nShop 1 Total = Rs. " << shop1Total<<endl;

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
                    cout << "\nShop 2 Total = Rs. " << shop2Total<<endl;

                    cout << "\n========== JUICE & BEVERAGE BAR ==========" << endl;

                    for (int i = 0; i < cartCount; i++)
                    {
                         if (cart[i].Shop_ID == 503)
                         {
                              cout << "Product Name: " << cart[i].ProductName << endl;
                              cout << "Quantity: " << cart[i].Quantity << endl;
                              cout << "Price: Rs. " << cart[i].Price << endl;
                              cout << "Subtotal: Rs. " << cart[i].subTotal << endl;
                              cout << "-----------------------------------" << endl;
                         }
                    }

                    cout << "\nShop 3 Total = Rs. " << shop3Total<<endl;

                    grandTotal = shop1Total + shop2Total + shop3Total;

                    cout << "\nGrand Total = Rs. " << grandTotal << endl;
                    cartCount = 0;

                    cout << "\nThank you for shopping!" << endl;
               }
          }

          else if (user_Selection == "shopowner" || user_Selection == "2")
          {
               int dashboardChoice;
               int ownerShopID;
               string expectedPassword;

               do
               {
                    cout << "\n===== SHOP OWNER LOGIN =====" << endl;
                    cout << "1. Hot Meal Stall" << endl;
                    cout << "2. Fast Food Corner" << endl;
                    cout << "3. Juice & Beverage Bar" << endl;
                    cout << "4. Back to Main Menu" << endl;
                    cout << "Choose your shop: ";
                    cin >> Shop_Owner_Choice;

                    if (Shop_Owner_Choice == 1 || Shop_Owner_Choice == 2 || Shop_Owner_Choice == 3)
                    {
                         loginSuccessful = false;

                         switch (Shop_Owner_Choice)
                         {
                         case 1:
                              ownerShopID = 501;
                              expectedPassword = "hot501";
                              break;

                         case 2:
                              ownerShopID = 502;
                              expectedPassword = "fast502";
                              break;
                         case 3:
                              ownerShopID = 503;
                              expectedPassword = "juice503";
                              break;
                         }

                         cout << "Please enter your Shop ID: ";
                         cin >> Shop_Owner_Id;

                         if (Shop_Owner_Id == ownerShopID)
                         {
                              cout << "Please enter your password: ";
                              cin >> Shop_Owner_Password;

                              if (Shop_Owner_Password == expectedPassword)
                              {
                                   loginSuccessful = true;
                              }
                         }

                         if (loginSuccessful)
                         {
                              cout << "\nLogin successful! Welcome to your shop." << endl;

                              do
                              {
                                   cout << "\n======== SHOP OWNER DASHBOARD ========" << endl;
                                   cout << "1. View Individual Orders" << endl;
                                   cout << "2. View Sales Summary" << endl;
                                   cout << "3. Product Wise Sales" << endl;
                                   cout << "4. Back to Shop Selection" << endl;
                                   cout << "Enter your choice: ";
                                   cin >> dashboardChoice;

                                   switch (dashboardChoice)
                                   {
                                   case 1:
                                        viewShopOrders(ownerShopID);
                                        break;

                                   case 2:
                                        viewSalesSummary(ownerShopID);
                                        break;

                                   case 3:
                                        viewProductSales(ownerShopID);
                                        break;

                                   case 4:
                                        cout << "Returning to Shop Selection..." << endl;
                                        break;

                                   default:
                                        cout << "Invalid dashboard choice!" << endl;
                                        break;
                                   }

                              } while (dashboardChoice != 4);
                         }
                         else
                         {
                              cout << "\nInvalid Shop ID or Password! Access denied." << endl;
                         }
                    }
                    else if (Shop_Owner_Choice == 4)
                    {
                         cout << "Returning to main menu..." << endl;
                    }
                    else
                    {
                         cout << "Invalid shop choice!" << endl;
                    }

               } while (Shop_Owner_Choice != 4);
          }

          else
          {
               cout << "Invalid choice please chose correct option" << endl;
          }
     }

     return 0;
}
