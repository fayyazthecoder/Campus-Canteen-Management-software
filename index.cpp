#include <iostream>
#include <cctype>
#include "mahnoor.cpp"
using namespace std;
int main()
{
     const int student_IDS[10] = {798, 238, 189, 489, 579, 1022, 211, 230, 322, 344};
     // int student_ID_Check=0;
     string user_Selection;
     int Menu_Choice, student_ID, Main_Choice=0;
     int Shop_Choice;
     cout << "================CAMPUS CANTEEN MANAGMENT SOFTWARE================" << endl;
     cout << "--------------------Welcome to the CANTEEN----------------------" << endl;

     while (Main_Choice != 0)
     {
          cout << "-----------Are you a student or Shoopekeper-----------" << endl;
          cout << "--------------------1. Student----------------------" << endl;
          cout << "--------------------2. Shop Owner----------------------" << endl;

          cout << "-----------Enter Your Choice:-----------" << endl;
          cout << "==";

          cin >> user_Selection;

          if (user_Selection == "student")
          {
               cout << "------------Please enter last digits of  your Arid Reg No for varification-----------------" << endl;
               cin >> student_ID;

               // for (student_ID_Check; student_ID==student_IDS[student_ID_Check] ;student_ID_Check++)
               // {

               // }
               int i = 0;
               while (student_ID != student_IDS[i])
               {
                    cout << "Invalid ID Please enter a correct REG NUM";
                    i++;
               }

               cout << "--------------------Assalam o Alikum " << student_ID << "----------------------" << endl;

               cout << "--------------------Welcome to the CANTEEN----------------------" << endl;
               cout << "-----------Description of all five shops are as follow: -----------" << endl;
               cout << "-----------There are four five(5) Shops in the Canteen-----------" << endl;
               cout << "-----------Description of all five shops are as follow: -----------" << endl
                    << endl;

               // The description e.g that wil be used
               // • The Hot Meal Stall: This is the main food counter serving daily cooked meals, like rice dishes, curries, soups, or traditional lunches.
               // • The Fast Food Corner: A popular spot that serves quick, made-to-order items like burgers, fries, sandwiches, pizza, or noodles.
               // • The Juice & Beverage Bar: A specialized drink shop selling fresh fruit juices, milkshakes, smoothies, tea, and coffee.
               // • The Snack & Bakery Shop: A counter for grab-and-go items, packed snacks, chips, biscuits, patties, pastries, and chocolates.
               // • The Tuck Shop (Stationery & Supplies): A non-food shop selling essential student or office supplies like notebooks, pens, photocopying services, and basic personal care items.

               cout << "-----------SHOP 1:Hot Meal Stall (Enter 1 to acces Shop No 1) -----------" << endl;
               cout << "-----------SHOP 2:Fast Food Corner (Enter 2 to acces Shop No 2) -----------" << endl;
               cout << "-----------SHOP 3:Juice & Beverage Bar (Enter 3 to acces Shop No 3) -----------" << endl;
               cout << "-----------SHOP 4:Snack & Bakery Shop (Enter 4 to acces Shop No 4) -----------" << endl;
               cout << "-----------SHOP 5:Tuck Shop (Stationery & Supplies) [Enter 5 to acces Shop No 5] -----------" << endl
                    << endl;

               // Getting user input from the shop he wants to visit

               cout << "**********Enter Your Desired Shop:************" << endl
                    << endl;
               cin >> Shop_Choice;

               switch (Shop_Choice)
               {
               case 1:
               {
                    /* code */
                    cout << "--------------------Welcome to HOT MEAL STALL----------------------" << endl;
                    cout << "-----------We serve fresh cooked meals, like rice dishes, curries, soups, or traditional lunches.----------" << endl
                         << endl;

                    cout << "--------------------Welcome to HOT MEAL STALL----------------------" << endl;
                    cout << "-----------We serve fresh cooked meals, like rice dishes, curries, soups, or traditional lunches.----------" << endl
                         << endl;

                    cout << "What would you like to eat today";
                    cin >> Menu_Choice;

                    break;
               }

               default:
                    break;
               }
          }

          else if (user_Selection == "shopkeeper")
          {
          }

          else
          {
               cout << "Invalid choice please chose correct option";
          }
     }
     return 0;
}








