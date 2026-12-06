#include <iostream>
using namespace std;

int Menu_Choice, student_ID, Shop_Choice;
int Chips_Section_Choice, Chips_Varieties_Choice;
int Chocolate_Section_Choice ,Chocolate_Flavours_Choice;
int Toffee_Section_Choice, Toffee_Varieties_Choice;

void shop_5()
{
    cout<< "--------------------Welcome to Tuck Shop----------------------" << endl;
    cout<< "-----------We serve snacks including chips,chocolate and toffee.----------" << endl;
    cout<< "Here is the detailed menu" << endl;
    cout<< " Chips(Enter 1 to access)" << endl;
    cout<< "Chocolate(Enter 2 to access)" << endl;  
    cout<< "Toffee(Enter 3 to access)" << endl;
    cout<< "What would you like to eat today:" << endl;
    cout<< "==>>";
    cin >> Menu_Choice; 
    switch (Menu_Choice)
    {
        case 1:
        {
            cout<<"Welcome to Chips Section.We have the following varieties in Chips" << endl;
            cout<<"1. Lays Chips (Enter 1 to access)" << endl;
            cout<<"2. Kurkure Chips (Enter 2 to access)" << endl;
            cout<<"3. Doritos Chips (Enter 3 to access)" << endl;
            cout << "Enter your choice:" << endl;
            cout << "==>>";
            cin >> Chips_Varieties_Choice;
            switch (Chips_Varieties_Choice)
            {
                case 1:
                {
                    cout << "One Lays Chips is 100RS-/ ONLY" << endl;
                    cout << "Please Enter number of Chips you want";
                    cin >> Chips_Section_Choice;
                    break;
                }
                case 2:
                {
                    cout << "One Kurkure Chips is 150RS-/ ONLY" << endl;
                    cout << "Please Enter number of Chips you want";
                    cin >> Chips_Section_Choice;
                    break;
                }
                case 3:
                {
                    cout << "One Doritos Chips is 200RS-/ ONLY" << endl;
                    cout << "Please Enter number of Chips you want";
                    cin >> Chips_Section_Choice;
                    break;
                }
                default:
                    cout << "Please Choose correct option from the menu" << endl;
                    break;
            }
            case 2:
            {
                cout<<"Welcome to Chocolate Section.We have the following flavours in Chocolate" << endl;
                cout<<"1. Dairy Milk (Enter 1 to access)" << endl;
                cout<<"2. Kit Kat (Enter 2 to access)" << endl;
                cout<<"3. Snickers (Enter 3 to access)" << endl;
                cout << "Enter your choice:" << endl;
                cout << "==>>";
                cin >> Chocolate_Flavours_Choice;
                switch (Chocolate_Flavours_Choice)
                {
                    case 1:
                    {
                        cout << "One Dairy Milk is 150RS-/ ONLY" << endl;
                        cout << "Please Enter number of Chocolates you want";
                        cin >> Chocolate_Section_Choice;
                        break;
                    }
                    case 2:
                    {
                        cout << "One Kit Kat is 100RS-/ ONLY" << endl;
                        cout << "Please Enter number of Chocolates you want";
                        cin >> Chocolate_Section_Choice;
                        break;
                    }
                    case 3:
                    {
                        cout << "One Snickers is 200RS-/ ONLY" << endl;
                        cout << "Please Enter number of Chocolates you want";
                        cin >> Chocolate_Section_Choice;
                        break;
                    }
                    default:
                        cout << "Please Choose correct option from the menu" << endl;
                        break;
                }
                case 3:
                {
                    cout<<"Welcome to Toffee Section.We have the following varieties in Toffee" << endl;
                    cout<<"1. Fruit Toffee (Enter 1 to access)" << endl;
                    cout<<"2. Butter Toffee (Enter 2 to access)" << endl;
                    cout<<"3. Chocolate Toffee (Enter 3 to access)" << endl;
                    cout << "Enter your choice:" << endl;
                    cout << "==>>";
                    cin >> Toffee_Varieties_Choice;
                    switch (Toffee_Varieties_Choice)
                    {
                        case 1:
                        {
                            cout << "One Fruit Toffee is 50RS-/ ONLY" << endl;
                            cout << "Please Enter number of Toffees you want";
                            cin >> Toffee_Section_Choice;
                            break;
                        }
                        case 2:
                        {
                            cout << "One Butter Toffee is 100RS-/ ONLY" << endl;
                            cout << "Please Enter number of Toffees you want";
                            cin >> Toffee_Section_Choice;
                            break;
                        }
                        case 3:
                        {
                            cout << "One Chocolate Toffee is 150RS-/ ONLY" << endl;
                            cout << "Please Enter number of Toffees you want";
                            cin >> Toffee_Section_Choice;
                            break;
                        }
                        default:
                            cout << "Please Choose correct option from the menu" << endl;
                            break;
                    }
                }
}