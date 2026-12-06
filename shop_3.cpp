#include<iostream>
using namespace std;
    


void shop_3(){
    int choice, item, quantity;
    double total = 0;
    cout << "------------------------------" << endl;
            cout << "Welcome to Juice and Beverage Bar" << endl;
            cout << "------------------------------" << endl;
            cout << "1. Mango Juice - 250" << endl;
            cout << "2. Orange Juice - 200" << endl;
            cout << "3. Cold Drink - 150" << endl;
            cout << "Enter item: ";
            cin >> item;
            cout << "Enter quantity: ";
            cin >> quantity;
            if (item == 1) total = 250 * quantity;
            if (item == 2) total = 200 * quantity;
            if (item == 3) total = 150 * quantity;
            cout << "Your total bill is: " << total << endl;
}