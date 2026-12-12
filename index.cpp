#include <iostream>
#include <string>
#include <cctype>
#include <string>
#include <algorithm>
#include "shop_1.cpp"
#include "shop_2.cpp"
#include "shop_3.cpp"
#include "shop_4.cpp"
#include "shop_5.cpp"

using namespace std;
int main()
{
     const int student_IDS[10] = {798, 238, 189, 489, 579, 1022, 211, 230, 322, 344};
     string user_Selection, Main_Choice;
     int Menu_Choice, student_ID, Shop_Choice;
     int Shop_Bill = 0;

     int Shop_Owner_Choice, Shop_Owner_Password, Shop_Owner_Id;
     int Shop_1_Id = 501;
     int Shop_2_Id = 502;
     int Shop_3_Id = 503;
     int Shop_4_Id = 504;
     int Shop_5_Id = 505;
     
     int Shop_1_Password = 1111;
     int Shop_2_Password = 2222;
     int Shop_3_Password = 3333;
     int Shop_4_Password = 4444;
     int Shop_5_Password = 5555;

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
                    cout << "-----------SHOP 1:Hot Meal Stall (Enter 1 to access Shop No 1) -----------" << endl;
                    cout << "-----------SHOP 2:Fast Food Corner (Enter 2 to access Shop No 2) -----------" << endl;
                    cout << "-----------SHOP 3:Juice & Beverage Bar (Enter 3 to access Shop No 3) -----------" << endl;
                    cout << "-----------SHOP 4:Snack & Bakery Shop (Enter 4 to access Shop No 4) -----------" << endl;
                    cout << "-----------SHOP 5:Tuck Shop (Stationery & Supplies) [Enter 5 to access Shop No 5] -----------" << endl;
                    cout << "-----------Enter 6 to leave the shop selection-----------" << endl
                         << endl;

                    cout << "**********Enter Your Desired Shop:************" << endl;
                    cout << "==>>";
                    cin >> Shop_Choice;

                    switch (Shop_Choice)
                    {
                    case 1:
                         Shop_Bill = shop_1();
                         cout << "Shop 1 bill received in the main menu: " << Shop_Bill << " RS" << endl;
                         break;
                    case 2:
                         shop_2();
                         break;
                    case 3:
                         shop_3();
                         break;
                    case 4:
                         shop_4();
                         break;
                    case 5:
                         shop_5();
                         break;
                    case 6:
                         cout << "Returning to the main menu." << endl;
                         break;
                    default:
                         cout << "Invalid choice! please choose a correct option" << endl;
                         break;
                    }
               } while (Shop_Choice != 6);
          }
     }
     return 0;
}
