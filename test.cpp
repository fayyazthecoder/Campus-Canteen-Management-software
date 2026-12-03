#include <iostream>
#include <string>
#include <cctype>
#include <string>
#include <algorithm>
// #include <Rice_Price_Calculation.cpp>

using namespace std;

// Helper function to convert a whole string to lowercase
// May be for latr use
// string toLowerStr(string s)
// {
//     transform(s.begin(), s.end(), s.begin(), ::tolower);
//     return s;
// }

int main()
{
    const int student_IDS[10] = {798, 238, 189, 489, 579, 1022, 211, 230, 322, 344};
    // int student_ID_Check=0;
    string user_Selection, Main_Choice;
    int Menu_Choice, student_ID, Shop_Choice;
    int Rice_Section_Choice, Rice_Section_Plate_Choice;
    int Soup_Section_Choice, Soup_Section_Bowl_Choice, Bowl_Length;
    int Burger_Section_Choice, Burger_Length;
    int Sandwiches_Section_Choice, Sandwiches_Length;
    int Fries_Section_Choice, Fries_Section_Plate_Choice;
    int Traditional_Lunches_Section_Choice, Traditional_Lunches_Section_Plate_Choice;
    int Pizza_Section_Choice, Pizza_Section_Size_Choice, Pizza_Section_Quantity_Choice;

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

    while (user_Selection != "exit")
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

        // Now Main_Choice is always lowercase (e.g., "EXIT" becomes "exit")

        if (user_Selection == "student")
        {
            cout << "------------Please enter last digits of  your Arid Reg No for varification-----------------" << endl;
            cout << "==>>";
            cin >> student_ID;

            // for (student_ID_Check; student_ID==student_IDS[student_ID_Check] ;student_ID_Check++)
            // {

            // }

            // The previous Method was in eficient as it would not find the student ID Correctly
            // THis methot uses find() funttion which uses begin() which tells from where to strat and by default it starts from "0" index,and the sencond argument it uses is end which tells where the arry ends and by deafult its value is the last index of the array
            // while (find(student_IDS, student_IDS + 10, student_ID) == student_IDS + 10)
            // while (find(begin(student_IDS), end(student_IDS), student_ID) == end(student_IDS))

            while (find(student_IDS, student_IDS + 10, student_ID) == student_IDS + 10)
            {
                cout << "Invalid ID Please enter a correct REG NUM : ";
                cout << "==>>";
                cin >> student_ID;
            }

            cout << "--------------------Assalam o Alikum " << student_ID << "----------------------" << endl;

            cout << "--------------------Welcome to the CANTEEN----------------------" << endl;
            cout << "-----------Description of all five shops are as follow: -----------" << endl;
            cout << "-----------There are four five(5) Shops in the Canteen-----------" << endl;
            cout << "-----------Description of all five shops are as follow: -----------" << endl
                 << endl;

            // The description e.g that wil be usedg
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

            cout << "==>>";

            cin >> Shop_Choice;

            switch (Shop_Choice)
            {
            case 1:
            {
                /* code */
                cout << "--------------------Welcome to HOT MEAL STALL----------------------" << endl;
                cout << "-----------We serve fresh cooked meals, like rice dishes, soups, or traditional lunches.----------" << endl
                     << endl;
                cout << "Here is the detailed menu" << endl;
                cout << "Rice Section (Enter 1 to accses)" << endl;
                cout << "Soups(Enter 2 to accses)" << endl;
                cout << "Traditional lunches (Enter 3 to accses)" << endl;
                // cout << "Sandwiches (Enter 4 to accses)" << endl;

                cout << "What would you like to eat today:";
                cout << "==>>";

                cin >> Menu_Choice;

                switch (Menu_Choice)
                {
                case 1:
                {

                    cout << "Welcome to Rice Section.We have the following variaty in Rice" << endl;
                    cout << "Boiled Rice With Daal (Enter 1 to accses)" << endl;
                    cout << "Birayni (Enter 2 to accses)" << endl;
                    cout << "Yakhni pulao(Enter 3 to accses)" << endl;
                    cout << "Chinese pulao (Enter 4 to accses)" << endl;

                    cin >> Rice_Section_Choice;
                    switch (Rice_Section_Choice)
                    {
                    case 1:
                    {

                        cout << "One full plate of Plain Boiled Rice is 100RS-/ ONLY" << endl;
                        cout << "Please Enter number of plates you want";
                        cin >> Rice_Section_Plate_Choice;

                        // Here the price calculation of  rice will be calculated

                        break;
                    }
                    case 2:
                    {

                        cout << "One full plate of Biryani is 250RS-/ ONLY" << endl;
                        cout << "Please Enter number of plates you want";
                        cin >> Rice_Section_Plate_Choice;

                        // Here the price calculation of  rice will be calculated

                        break;
                    }
                    case 3:
                    {

                        cout << "One full plate of Yakhni Pulao is 280RS-/ ONLY" << endl;
                        cout << "Please Enter number of plates you want";
                        cin >> Rice_Section_Plate_Choice;

                        // Here the price calculation of  rice will be calculated

                        break;
                    }
                    case 4:
                    {

                        cout << "One full plate of Chinese Pulao is 300RS-/ ONLY" << endl;
                        cout << "Please Enter number of plates you want";
                        cin >> Rice_Section_Plate_Choice;

                        // Here the price calculation of  rice will be calculated

                        break;
                    }
                    default:
                        cout << "Please Choose correct option from the menu" << endl;
                        break;
                    }

                    break;
                }
                case 2:
                {
                    cout << "Welcome to Soup Section.We have the following variaty in Soup" << endl;
                    cout << "Chicken Soup (Enter 1 to accses)" << endl;
                    cout << "Vegetable Soup (Enter 2 to accses)" << endl;
                    cout << "Corn Soup (Enter 3 to accses)" << endl;

                    cin >> Soup_Section_Choice;
                    switch (Soup_Section_Choice)
                    {
                    case 1:
                    {
                        cout << "One Full Bowl of Chicken Soup is 300RS-/ ONLY" << endl;
                        cout << "One Half Bowl of Chicken Soup is 150RS-/ ONLY" << endl;
                        cout << "You want full bowl or half bowl (Enter 1 for full and 2 for half)" << endl;
                        cin >> Bowl_Length;
                        if (Bowl_Length == 1)
                        {
                            cout << "Please Enter number of Of bowls you want";
                            cin >> Rice_Section_Plate_Choice;
                            // Here the price calculation of  rice will be calculated
                        }
                        if (Bowl_Length == 2)
                        {
                            cout << "Please Enter number of Of bowls you want";
                            cin >> Rice_Section_Plate_Choice;
                            // Here the price calculation of  rice will be calculated
                        }
                        else
                        {
                            cout << "Please enter correct option" << endl;
                        }

                        break;
                    }
                    case 2:
                    {

                        cout << "One Full Bowl of Vegetable Soup is 250RS-/ ONLY" << endl;
                        cout << "One Half Bowl of Vegetable Soup is 120RS-/ ONLY" << endl;
                        cout << "You want full bowl or half bowl (Enter 1 for full and 2 for half)" << endl;
                        cin >> Bowl_Length;
                        if (Bowl_Length == 1)
                        {
                            cout << "Please Enter number of Of bowls you want";
                            cin >> Rice_Section_Plate_Choice;
                            // Here the price calculation of  rice will be calculated
                        }
                        if (Bowl_Length == 2)
                        {
                            cout << "Please Enter number of Of bowls you want";
                            cin >> Rice_Section_Plate_Choice;
                            // Here the price calculation of  rice will be calculated
                        }
                        else
                        {
                            cout << "Please enter correct option" << endl;
                        }

                        break;
                    }

                    case 3:
                    {

                        cout << "One Full Bowl of Corn Soup is 180RS-/ ONLY" << endl;
                        cout << "One Half Bowl of Corn Soup is 60RS-/ ONLY" << endl;
                        cout << "You want full bowl or half bowl (Enter 1 for full and 2 for half)" << endl;
                        cin >> Bowl_Length;
                        if (Bowl_Length == 1)
                        {
                            cout << "Please Enter number of Of bowls you want";
                            cin >> Rice_Section_Plate_Choice;
                            // Here the price calculation of  rice will be calculated
                        }
                        if (Bowl_Length == 2)
                        {
                            cout << "Please Enter number of Of bowls you want";
                            cin >> Rice_Section_Plate_Choice;
                            // Here the price calculation of  rice will be calculated
                        }
                        else
                        {
                            cout << "Please enter correct option" << endl;
                        }

                        break;
                    }
                    default:
                        cout << "Please Choose correct option from the menu" << endl;
                        break;
                    }

                    break;
                }

                case 3:
                {
                    cout << endl;
                    cout << "Welcome to traditional lunches Section.We have the following variaty in traditional lunches" << endl;
                    cout << "Anda Partha (Enter 1 to accses)" << endl;
                    cout << "Chai (Enter 2 to accses)" << endl;
                    cin >> Traditional_Lunches_Section_Choice;
                    switch (Traditional_Lunches_Section_Choice)
                    {
                    case 1:
                        cout << "Anda Pratha is 150RS-/ ONLY" << endl;
                        cout << "How many Anda Pratha you want" << endl;
                        cin >> Traditional_Lunches_Section_Plate_Choice;
                        // Here the price calculation of  rice will be calculated
                        break;
                    case 2:
                        cout << "One Chai is 60RS-/ ONLY" << endl;
                        cout << "How many Chai do you want" << endl;
                        cin >> Traditional_Lunches_Section_Plate_Choice;
                        // Here the price calculation of  rice will be calculated
                        break;
                    default:
                        cout << "Please Choose correct option from the menu" << endl;
                        break;
                    }
                    break;
                }

                    // case 4:{
                    //     cout << "Welcome to Sandwiches Section.We have the following variaty in Sandwiches" << endl;
                    //     cout << "Chicken Sandwiches (Enter 1 to accses)" << endl;
                    //     cout << "Vegetable Sandwiches (Enter 2 to accses)" << endl;

                    //     cin >> Sandwiches_Section_Choice;
                    //     switch (Sandwiches_Section_Choice)
                    //     {
                    //     case 1:
                    //         cout << "One Chicken Sandwiches is 250RS-/ ONLY" << endl;
                    //         cout << "How many Burgers you want" << endl;
                    //         cin >> Sandwiches_Length;
                    //         // Here the price calculation of  rice will be calculated

                    //         break;

                    //     case 2:

                    //         cout << "One Vegetable Sandwiches is 150RS-/ ONLY" << endl;
                    //         cout << "How many Burgers you want" << endl;
                    //         cin >> Sandwiches_Length;
                    //         // Here the price calculation of  rice will be calculated

                    //         break;

                    //     default:
                    //         cout << "Please Choose correct option from the menu" << endl;
                    //         break;
                    //     }

                    //     break;
                    // }
                }

                break;

            default:
            {
                cout << "Please choose correct option" << endl;
            }
            }

            case 2:
            {
                /* code */
                cout << "--------------------Welcome to Fast Food Corner----------------------" << endl;
                cout << "-----------A popular spot that serves quick, made-to-order items like burgers, fries, sandwiches, pizza, or noodles..----------" << endl
                     << endl;
                cout << "Here is the detailed menu" << endl;
                cout << "Fries Section (Enter 1 to accses)" << endl;
                cout << "Pizza(Enter 2 to accses)" << endl;
                cout << "Burgers (Enter 3 to accses)" << endl;
                cout << "Sandwiches (Enter 4 to accses)" << endl;

                cout << "What would you like to eat today";
                cin >> Menu_Choice;

                switch (Menu_Choice)
                {
                case 1:
                {

                    cout << "Welcome to Fries Section.We have the following variaty in Fries" << endl;
                    cout << "Plain Fries with sause (Enter 1 to accses)" << endl;
                    cout << "Jumbo Fries (Enter 2 to accses)" << endl;
                    cout << "Dounut Fries(Enter 3 to accses)" << endl;
                    // cout << "Chinese pulao (Enter 4 to accses)" << endl;

                    cin >> Fries_Section_Choice;
                    switch (Fries_Section_Choice)
                    {
                    case 1:
                    {

                        cout << "One full plate of Plain Fries Rice is 100RS-/ ONLY (Half plate also Available)" << endl;
                        cout << "Please Enter number of plates you want";
                        cin >> Fries_Section_Plate_Choice;

                        // Here the price calculation of  rice will be calculated

                        break;
                    }
                    case 2:
                    {

                        cout << "One full plate of Jummbo Fries is 150RS-/ ONLY" << endl;
                        cout << "Please Enter number of plates you want";
                        cin >> Fries_Section_Plate_Choice;

                        // Here the price calculation of  rice will be calculated

                        break;
                    }
                    case 3:
                    {

                        cout << "One full plate of Jumbo Fires is 200RS-/ ONLY" << endl;
                        cout << "Please Enter number of plates you want";
                        cin >> Fries_Section_Plate_Choice;

                        // Here the price calculation of  rice will be calculated

                        break;
                    }
                        // case 4:

                        //     cout << "One full plate of Chinese Pulao is 300RS-/ ONLY" << endl;
                        //     cout << "Please Enter number of plates you want";
                        //     cin >> Rice_Section_Plate_Choice;

                        //     // Here the price calculation of  rice will be calculated

                        //     break;

                    default:
                        cout << "Please Choose correct option from the menu" << endl;
                        break;
                    }

                    break;
                }
                case 2:
                {
                    cout << "Welcome to Pizza Section.We have the following variaty in Pizza" << endl;
                    cout << "Chicken Tandoori Pizza (Enter 1 to accses)" << endl;
                    cout << "Malai Boti Pizza (Enter 2 to accses)" << endl;
                    cout << "Full Cheeze Pizaa (Enter 3 to accses)" << endl;

                    cin >> Pizza_Section_Choice;
                    switch (Pizza_Section_Choice)
                    {
                    case 1:
                    {
                        cout << "One Small Size Chicken Tandoori Pizza 540RS-/ ONLY" << endl;
                        cout << "One Medium Size Chicken Tandoori Pizza 830RS-/ ONLY" << endl;
                        cout << "One Large Size Chicken Tandoori Pizza 1200RS-/ ONLY" << endl;
                        cout << "One Extra Large Size Chicken Tandoori Pizza 1700RS-/ ONLY" << endl;

                        cout << "Please Enter Your Choice:" << endl;
                        cout << "Enter 1 for Small, 2 for Medium ,3 for Large ,4 for XL" << endl;
                        cin >> Pizza_Section_Size_Choice;

                        switch (Pizza_Section_Size_Choice)
                        {
                        case 1:
                        {
                            /* code */
                            cout << "Please Enter number of Small Size Chicken Tandoori Pizza you want";
                            cin >> Pizza_Section_Quantity_Choice;
                            // Here the price calculation of  Pizza goes will be calculated
                            break;
                        }

                        case 2:
                        {
                            /* code */
                            cout << "Please Enter number of Medium Size Chicken Tandoori Pizza you want";
                            cin >> Pizza_Section_Quantity_Choice;
                            // Here the price calculation of  Pizza goes will be calculated
                            break;
                        }

                        case 3:
                        {
                            /* code */
                            cout << "Please Enter number of Large Size Chicken Tandoori Pizza you want";
                            cin >> Pizza_Section_Quantity_Choice;
                            // Here the price calculation of  Pizza goes will be calculated
                            break;
                        }

                        case 4:
                        {
                            /* code */
                            cout << "Please Enter number of Extra Large Size Chicken Tandoori Pizza you want";
                            cin >> Pizza_Section_Quantity_Choice;
                            // Here the price calculation of  Pizza goes will be calculated
                            break;
                        }

                        default:
                        {
                            cout << "Invalid choice! PLease choose valid option" << endl;
                        }
                        break;
                        }

                        break;
                    }

                    case 2:
                    {
                        cout << "One Small Malai Boti Pizza  540RS-/ ONLY" << endl;
                        cout << "One Medium Malai Boti Pizza  830RS-/ ONLY" << endl;
                        cout << "One Large Malai Boti Pizza 1200RS-/ ONLY" << endl;
                        cout << "One Extra Large Malai Boti Pizza 1700RS-/ ONLY" << endl;

                        cout << "Please Enter Your Choice:" << endl;
                        cout << "Enter 1 for Small, 2 for Medium ,3 for Large ,4 for XL" << endl;
                        cin >> Pizza_Section_Size_Choice;

                        switch (Pizza_Section_Size_Choice)
                        {
                        case 1:
                        {
                            /* code */
                            cout << "Please Enter number of Small Malai Boti Pizza  you want";
                            cin >> Pizza_Section_Quantity_Choice;
                            // Here the price calculation of  Pizza goes will be calculated
                            break;
                        }

                        case 2:
                        {
                            /* code */
                            cout << "Please Enter number of Medium Malai Boti Pizza  you want";
                            cin >> Pizza_Section_Quantity_Choice;
                            // Here the price calculation of  Pizza goes will be calculated
                            break;
                        }

                        case 3:
                        {
                            /* code */
                            cout << "Please Enter number of Large Malai Boti Pizza  you want";
                            cin >> Pizza_Section_Quantity_Choice;
                            // Here the price calculation of  Pizza goes will be calculated
                            break;
                        }

                        case 4:
                        {
                            /* code */
                            cout << "Please Enter number of Extra Large Malai Boti Pizza  you want";
                            cin >> Pizza_Section_Quantity_Choice;
                            // Here the price calculation of  Pizza goes will be calculated
                            break;
                        }

                        default:
                        {
                            cout << "Invalid choice! PLease choose valid option" << endl;
                        }
                        break;
                        }

                        break;
                    }

                    case 3:
                    {
                        cout << "One Small Size Full Cheeze Pizaa 540RS-/ ONLY" << endl;
                        cout << "One Medium Size Full Cheeze Pizaa 830RS-/ ONLY" << endl;
                        cout << "One Large Size Full Cheeze Pizaa 1200RS-/ ONLY" << endl;
                        cout << "One Extra Large Size Full Cheeze Pizaa 1700RS-/ ONLY" << endl;

                        cout << "Please Enter Your Choice:" << endl;
                        cout << "Enter 1 for Small, 2 for Medium ,3 for Large ,4 for XL" << endl;
                        cin >> Pizza_Section_Size_Choice;

                        switch (Pizza_Section_Size_Choice)
                        {
                        case 1:
                        {
                            /* code */
                            cout << "Please Enter number of Small Size Full Cheeze Pizaa you want";
                            cin >> Pizza_Section_Quantity_Choice;
                            // Here the price calculation of  Pizza goes will be calculated
                            break;
                        }

                        case 2:
                        {
                            /* code */
                            cout << "Please Enter number of Medium Size Full Cheeze Pizaa you want";
                            cin >> Pizza_Section_Quantity_Choice;
                            // Here the price calculation of  Pizza goes will be calculated
                            break;
                        }

                        case 3:
                        {
                            /* code */
                            cout << "Please Enter number of Large Size Full Cheeze Pizaa you want";
                            cin >> Pizza_Section_Quantity_Choice;
                            // Here the price calculation of  Pizza goes will be calculated
                            break;
                        }

                        case 4:
                        {
                            /* code */
                            cout << "Please Enter number of Extra Large Size Full Cheeze Pizaa you want";
                            cin >> Pizza_Section_Quantity_Choice;
                            // Here the price calculation of  Pizza goes will be calculated
                            break;
                        }

                        default:
                        {
                            cout << "Invalid choice! PLease choose valid option" << endl;
                        }
                        break;
                        }

                        break;
                    }

                    default:
                        cout << "Please Choose correct option from the menu" << endl;
                        break;
                    }

                    break;
                }

                case 3:
                {
                    cout << "Welcome to Burger Section.We have the following variaty in Burgers" << endl;
                    cout << "Zinger Burger (Enter 1 to accses)" << endl;
                    cout << "Cheese burger (Enter 2 to accses)" << endl;

                    cin >> Burger_Section_Choice;
                    switch (Burger_Section_Choice)
                    {
                    case 1:
                        cout << "One Zinger Burger is 350RS-/ ONLY" << endl;
                        cout << "How many Burgers you want" << endl;
                        cin >> Burger_Length;
                        // Here the price calculation of  rice will be calculated

                        break;

                    case 2:

                        cout << "One Cheese Burger is 300RS-/ ONLY" << endl;
                        cout << "How many Burgers you want" << endl;
                        cin >> Burger_Length;
                        // Here the price calculation of  rice will be calculated

                        break;

                    default:
                        cout << "Please Choose correct option from the menu" << endl;
                        break;
                    }

                    break;
                }

                case 4:
                {
                    cout << "Welcome to Sandwiches Section.We have the following variaty in Sandwiches" << endl;
                    cout << "Chicken Sandwiches (Enter 1 to accses)" << endl;
                    cout << "Vegetable Sandwiches (Enter 2 to accses)" << endl;

                    cin >> Sandwiches_Section_Choice;
                    switch (Sandwiches_Section_Choice)
                    {
                    case 1:
                        cout << "One Chicken Sandwiches is 250RS-/ ONLY" << endl;
                        cout << "How many Burgers you want" << endl;
                        cin >> Sandwiches_Length;
                        // Here the price calculation of  rice will be calculated

                        break;

                    case 2:

                        cout << "One Vegetable Sandwiches is 150RS-/ ONLY" << endl;
                        cout << "How many Burgers you want" << endl;
                        cin >> Sandwiches_Length;
                        // Here the price calculation of  rice will be calculated

                        break;

                    default:
                        cout << "Please Choose correct option from the menu" << endl;
                        break;
                    }

                    break;
                }
                }

                break;
            }
            }
            cout << endl;
        }

        else if (user_Selection == "shopowner")
        {
            cout << "-----------SHOP 1:Hot Meal Stall (Enter 1 to acces Shop No 1) -----------" << endl;
            cout << "-----------SHOP 2:Fast Food Corner (Enter 2 to acces Shop No 2) -----------" << endl;
            cout << "-----------SHOP 3:Juice & Beverage Bar (Enter 3 to acces Shop No 3) -----------" << endl;
            cout << "-----------SHOP 4:Snack & Bakery Shop (Enter 4 to acces Shop No 4) -----------" << endl;
            cout << "-----------SHOP 5:Tuck Shop (Stationery & Supplies) [Enter 5 to acces Shop No 5] -----------" << endl;
            cout << endl;

            cout << "Please Enter your Your shop";
            cin >> Shop_Owner_Choice;

            switch (Shop_Owner_Choice)
            {
            case 1:
            {
                /* code */
                cout << "Please Enter your Id : ";
                cin >> Shop_Owner_Id;

                while (Shop_Owner_Id != Shop_1_Id)
                {
                    cout << "Invalid ID! Please Enter your Id again : ";
                    cin >> Shop_Owner_Id;
                }

                cout << "Please Enter your Password : ";
                cin >> Shop_Owner_Password;

                while (Shop_Owner_Password != Shop_1_Password)
                {
                    cout << "Invalid Password! Please Enter your Password again : ";
                    cin >> Shop_Owner_Password;
                }

                cout << "Welcome to You Shop " << Shop_1_Id;

                cout << "View your product (Enter 1 to access)" << endl;
                cout << "Add in your product (Enter 2 to access)" << endl;
                cout << "Update in your product (Enter 3 to access)" << endl;
                cout << "Remove in your product (Enter 4 to access)" << endl;
                cout << "View Sales of your product (Enter 5 to access)" << endl;
                

                break;
            }

            case 2:
            {
                /* code */
                cout << "Please Enter your Id : ";
                cin >> Shop_Owner_Id;

                while (Shop_Owner_Id != Shop_2_Id)
                {
                    cout << "Invalid ID! Please Enter your Id again : ";
                    cin >> Shop_Owner_Id;
                }

                cout << "Please Enter your Id : ";
                cin >> Shop_Owner_Password;

                while (Shop_Owner_Password != Shop_2_Password)
                {
                    cout << "Invalid Password! Please Enter your Password again : ";
                    cin >> Shop_Owner_Password;
                }

                cout << "Welcome to You Shop " << Shop_2_Id;

                break;
            }

            case 3:
            {
                /* code */
                cout << "Please Enter your Id : ";
                cin >> Shop_Owner_Id;

                while (Shop_Owner_Id != Shop_3_Id)
                {
                    cout << "Invalid ID! Please Enter your Id again : ";
                    cin >> Shop_Owner_Id;
                }

                cout << "Please Enter your Id : ";
                cin >> Shop_Owner_Password;

                while (Shop_Owner_Password != Shop_3_Password)
                {
                    cout << "Invalid Password! Please Enter your Password again : ";
                    cin >> Shop_Owner_Password;
                }

                cout << "Welcome to You Shop " << Shop_3_Id;

                break;
            }

            case 4:
            {
                /* code */
                cout << "Please Enter your Id : ";
                cin >> Shop_Owner_Id;

                while (Shop_Owner_Id != Shop_4_Id)
                {
                    cout << "Invalid ID! Please Enter your Id again : ";
                    cin >> Shop_Owner_Id;
                }

                cout << "Please Enter your Id : ";
                cin >> Shop_Owner_Password;

                while (Shop_Owner_Password != Shop_4_Password)
                {
                    cout << "Invalid Password! Please Enter your Password again : ";
                    cin >> Shop_Owner_Password;
                }

                cout << "Welcome to You Shop " << Shop_4_Id;

                break;
            }

            case 5:
            {
                /* code */
                cout << "Please Enter your Id : ";
                cin >> Shop_Owner_Id;

                while (Shop_Owner_Id != Shop_5_Id)
                {
                    cout << "Invalid ID! Please Enter your Id again : ";
                    cin >> Shop_Owner_Id;
                }

                cout << "Please Enter your Id : ";
                cin >> Shop_Owner_Password;

                while (Shop_Owner_Password != Shop_5_Password)
                {
                    cout << "Invalid Password! Please Enter your Password again : ";
                    cin >> Shop_Owner_Password;
                }

                cout << "Welcome to You Shop " << Shop_5_Id;

                break;
            }

            default:
                break;
            }
        }

        else
        {
            cout << "Invalid choice please chose correct option" << endl;
        }
    }
    return 0;
}