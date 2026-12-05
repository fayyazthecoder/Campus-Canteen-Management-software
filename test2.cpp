#include <iostream>
#include <string>
using namespace std;

int main()
{
    const int student_IDS[10] = {798, 238, 189, 489, 579, 1022, 211, 230, 322, 344};
    string user_Selection;
    int student_ID;
    int Shop_Choice;
    int quantity, item;
    double total = 0;
    char again;

    cout << "================CAMPUS CANTEEN MANAGMENT SOFTWARE================" << endl;
    cout << "--------------------Welcome to the CANTEEN----------------------" << endl;

    cout << "-----------Are you a student or Shopkeeper-----------" << endl;
    cout << "--------------------1. Student----------------------" << endl;
    cout << "--------------------2. Shop Owner----------------------" << endl;
    cout << "-----------Enter Your Choice:-----------" << endl;
    cout << "==";
    cin >> user_Selection;

    if (user_Selection == "1")
    {
        cout << "------------Please enter your Arid Reg No for verification-----------------" << endl;
        cin >> student_ID;

        bool found = false;
        for (int i = 0; i < 10; i++) {
            if (student_ID == student_IDS[i]) {
                found = true;
                break;
            }
        }
        if (!found) {
            cout << "Invalid ID Please enter a correct REG NUM" << endl;
            return 0;
        }

        cout << "--------------------Assalam o Alikum " << student_ID << "----------------------" << endl;
        cout << "--------------------Welcome to the CANTEEN----------------------" << endl;

        // ===== YAHAN SE DO-WHILE START =====
        do {
            cout << "-----------SHOP 1:Hot Meal Stall (Enter 1) -----------" << endl;
            cout << "-----------SHOP 2:Fast Food Corner (Enter 2) -----------" << endl;
            cout << "-----------SHOP 3:Juice & Beverage Bar (Enter 3) -----------" << endl;
            cout << "-----------SHOP 4:Snack & Bakery Shop (Enter 4) -----------" << endl;
            cout << "-----------SHOP 5:Tuck Shop (Enter 5) -----------" << endl;
            cout << "**********Enter Your Desired Shop:************" << endl;
            cin >> Shop_Choice;

            switch (Shop_Choice)
            {
            case 1:
            {
                cout << "--------------------Welcome to HOT MEAL STALL----------------------" << endl;
                cout << "1. Chicken Biryani - 300" << endl;
                cout << "2. Chicken Karahi - 800" << endl;
                cout << "3. Daal Chawal - 250" << endl;
                cout << "Enter item: ";
                cin >> item;
                cout << "Enter quantity: ";
                cin >> quantity;
                if (item == 1) total = total + 300 * quantity;
                if (item == 2) total = total + 800 * quantity;
                if (item == 3) total = total + 250 * quantity;
                cout << "Your bill till now is: " << total << endl;
                break;
            }
            case 2:
            {
                cout << "-----------------Welcome to Fast Food Corner-------------" << endl;
                cout << "1. Zinger Burger - 500" << endl;
                cout << "2. Pizza - 1200" << endl;
                cout << "3. Shawarma - 350" << endl;
                cout << "Enter item: ";
                cin >> item;
                cout << "Enter quantity: ";
                cin >> quantity;
                if (item == 1) total = total + 500 * quantity;
                if (item == 2) total = total + 1200 * quantity;
                if (item == 3) total = total + 350 * quantity;
                cout << "Your bill till now is: " << total << endl;
                break;
            }
            // AWT-789
            case 3:
            {
                cout << "-----------Welcome to Juice and Beverage Bar-----------------" << endl;
                cout << "1. Mango Juice - 250" << endl;
                cout << "2. Orange Juice - 200" << endl;
                cout << "3. Cold Drink - 150" << endl;
                cout << "Enter item: ";
                cin >> item;
                cout << "Enter quantity: ";
                cin >> quantity;
                if (item == 1) total = total + 250 * quantity;
                if (item == 2) total = total + 200 * quantity;
                if (item == 3) total = total + 150 * quantity;
                cout << "Your bill till now is: " << total << endl;
                break;
            }
            case 4:
            {
                cout << "------------------Welcome to Snack and Bakery Shop---------------" << endl;
                cout << "1. Samosa - 100" << endl;
                cout << "2. Cake - 400" << endl;
                cout << "3. Biscuit - 150" << endl;
                cout << "Enter item: ";
                cin >> item;
                cout << "Enter quantity: ";
                cin >> quantity;
                if (item == 1) total = total + 100 * quantity;
                if (item == 2) total = total + 400 * quantity;
                if (item == 3) total = total + 150 * quantity;
                cout << "Your bill till now is: " << total << endl;
                break;
            }
            case 5:
            {
                cout << "-------------------Welcome to Tuck Shop-----------" << endl;
                cout << "1. Chips - 100" << endl;
                cout << "2. Chocolate - 150" << endl;
                cout << "3. Toffee - 50" << endl;
                cout << "Enter item: ";
                cin >> item;
                cout << "Enter quantity: ";
                cin >> quantity;
                if (item == 1) total = total + 100 * quantity;
                if (item == 2) total = total + 150 * quantity;
                if (item == 3) total = total + 50 * quantity;
                cout << "Your bill till now is: " << total << endl;
                break;
            }
            default:
                cout << "Invalid choice!" << endl;
            }
			cout << "Would you like anything ? Y/N: ";
            cin >> again;

        } while (again == 'Y' || again == 'y');
        cout << "Your TOTAL bill is: " << total << endl;
    }

    return 0;
}