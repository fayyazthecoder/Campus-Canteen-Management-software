#include <iostream>
using namespace std;
int main()
{
    cout << "================CAMPUS CANTEEN MANAGMENT SOFTWARE================" << endl;
    cout << "--------------------Welcome to the CANTEEN----------------------" << endl
         << endl;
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
    cout << "-----------SHOP 5:Tuck Shop (Stationery & Supplies) [Enter 5 to acces Shop No 5] -----------" << endl<<endl;

    // Getting user input from the shop he wants to visit
    int Shop_Choice;

    cout << "**********Enter Your Desired Shop:************"<<endl<<endl;
    cin >> Shop_Choice;

    int Menu_Choice;

    switch (Shop_Choice)
    {
    case 1:
    {
        /* code */
        cout << "--------------------Welcome to HOT MEAL STALL----------------------" << endl;
        cout << "-----------We serve fresh cooked meals, like rice dishes, curries, soups, or traditional lunches.----------" << endl<<endl;

        cout << "--------------------Welcome to HOT MEAL STALL----------------------" << endl;
        cout << "-----------We serve fresh cooked meals, like rice dishes, curries, soups, or traditional lunches.----------" << endl<<endl;

        cout<<"What would you like to eat today";
        cin>>Menu_Choice;



        break;
    }

    default:
        break;
    }

    return 0;
}