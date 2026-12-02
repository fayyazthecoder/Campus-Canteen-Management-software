 
#include <iostream>
using namespace std;

int main() {
    int choice, item, quantity;
    double total = 0;

    cout << "------------------------------" << endl;
    cout << "Welcome to Food Stalls" << endl;
    cout << "------------------------------" << endl;
    cout << "1. Hot Meal Stall" << endl;
    cout << "2. Fast Food Corner" << endl;
    cout << "3. Juice and Beverage Bar" << endl;
    cout << "4. Snack and Bakery Shop" << endl;
    cout << "5. Tuck Shop" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice) {
        case 1:
            cout << "------------------------------" << endl;
            cout << "Welcome to Hot Meal Stall" << endl;
            cout << "------------------------------" << endl;
            cout << "1. Chicken Biryani - 300" << endl;
            cout << "2. Chicken Karahi - 800" << endl;
            cout << "3. Daal Chawal - 250" << endl;
            cout << "Enter item: ";
            cin >> item;
            cout << "Enter quantity: ";
            cin >> quantity;
            if (item == 1) total = 300 * quantity;
            if (item == 2) total = 800 * quantity;
            if (item == 3) total = 250 * quantity;
            cout << "Your total bill is: " << total << endl;
            break;

        case 2:
            cout << "------------------------------" << endl;
            cout << "Welcome to Fast Food Corner" << endl;
            cout << "------------------------------" << endl;
            cout << "1. Zinger Burger - 500" << endl;
            cout << "2. Pizza - 1200" << endl;
            cout << "3. Shawarma - 350" << endl;
            cout << "Enter item: ";
            cin >> item;
            cout << "Enter quantity: ";
            cin >> quantity;
            if (item == 1) total = 500 * quantity;
            if (item == 2) total = 1200 * quantity;
            if (item == 3) total = 350 * quantity;
            cout << "Your total bill is: " << total << endl;
            break;

        case 3:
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
            break;

        case 4:
            cout << "------------------------------" << endl;
            cout << "Welcome to Snack and Bakery Shop" << endl;
            cout << "------------------------------" << endl;
            cout << "1. Samosa - 100" << endl;
            cout << "2. Cake - 400" << endl;
            cout << "3. Biscuit - 150" << endl;
            cout << "Enter item: ";
            cin >> item;
            cout << "Enter quantity: ";
            cin >> quantity;
            if (item == 1) total = 100 * quantity;
            if (item == 2) total = 400 * quantity;
            if (item == 3) total = 150 * quantity;
            cout << "Your total bill is: " << total << endl;
            break;

        case 5:
            cout << "------------------------------" << endl;
            cout << "Welcome to Tuck Shop" << endl;
            cout << "------------------------------" << endl;
            cout << "1. Chips - 100" << endl;
            cout << "2. Chocolate - 150" << endl;
            cout << "3. Toffee - 50" << endl;
            cout << "Enter item: ";
            cin >> item;
            cout << "Enter quantity: ";
            cin >> quantity;
            if (item == 1) total = 100 * quantity;
            if (item == 2) total = 150 * quantity;
            if (item == 3) total = 50 * quantity;
            cout << "Your total bill is: " << total << endl;
            break;

        default:
            cout << "Invalid choice!" << endl;
    }

    return 0;
}#include <iostream>
using namespace std;

int main() {
    int choice, item, quantity;
    double total = 0;

    cout << "------------------------------" << endl;
    cout << "Welcome to Food Stalls" << endl;
    cout << "------------------------------" << endl;
    cout << "1. Hot Meal Stall" << endl;
    cout << "2. Fast Food Corner" << endl;
    cout << "3. Juice and Beverage Bar" << endl;
    cout << "4. Snack and Bakery Shop" << endl;
    cout << "5. Tuck Shop" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    switch (choice) {
        case 1:
            cout << "------------------------------" << endl;
            cout << "Welcome to Hot Meal Stall" << endl;
            cout << "------------------------------" << endl;
            cout << "1. Chicken Biryani - 300" << endl;
            cout << "2. Chicken Karahi - 800" << endl;
            cout << "3. Daal Chawal - 250" << endl;
            cout << "Enter item: ";
            cin >> item;
            cout << "Enter quantity: ";
            cin >> quantity;
            if (item == 1) total = 300 * quantity;
            if (item == 2) total = 800 * quantity;
            if (item == 3) total = 250 * quantity;
            cout << "Your total bill is: " << total << endl;
            break;

        case 2:
            cout << "------------------------------" << endl;
            cout << "Welcome to Fast Food Corner" << endl;
            cout << "------------------------------" << endl;
            cout << "1. Zinger Burger - 500" << endl;
            cout << "2. Pizza - 1200" << endl;
            cout << "3. Shawarma - 350" << endl;
            cout << "Enter item: ";
            cin >> item;
            cout << "Enter quantity: ";
            cin >> quantity;
            if (item == 1) total = 500 * quantity;
            if (item == 2) total = 1200 * quantity;
            if (item == 3) total = 350 * quantity;
            cout << "Your total bill is: " << total << endl;
            break;

        case 3:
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
            break;

        case 4:
            cout << "------------------------------" << endl;
            cout << "Welcome to Snack and Bakery Shop" << endl;
            cout << "------------------------------" << endl;
            cout << "1. Samosa - 100" << endl;
            cout << "2. Cake - 400" << endl;
            cout << "3. Biscuit - 150" << endl;
            cout << "Enter item: ";
            cin >> item;
            cout << "Enter quantity: ";
            cin >> quantity;
            if (item == 1) total = 100 * quantity;
            if (item == 2) total = 400 * quantity;
            if (item == 3) total = 150 * quantity;
            cout << "Your total bill is: " << total << endl;
            break;

        case 5:
            cout << "------------------------------" << endl;
            cout << "Welcome to Tuck Shop" << endl;
            cout << "------------------------------" << endl;
            cout << "1. Chips - 100" << endl;
            cout << "2. Chocolate - 150" << endl;
            cout << "3. Toffee - 50" << endl;
            cout << "Enter item: ";
            cin >> item;
            cout << "Enter quantity: ";
            cin >> quantity;
            if (item == 1) total = 100 * quantity;
            if (item == 2) total = 150 * quantity;
            if (item == 3) total = 50 * quantity;
            cout << "Your total bill is: " << total << endl;
            break;

        default:
            cout << "Invalid choice!" << endl;
    }

    return 0;
}