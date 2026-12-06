#include <iostream>
using namespace std;

int Menu_Choice, student_ID, Shop_Choice;
int Samosa_Section_Choice, Samosa_Varieties_Choice;
int Cakes_Section_Choice, Cakes_Flavours_Choice;
int Biscuits_Section_Choice, Biscuits_Varieties_Choice;

void shop_4()
{
    cout << "--------------------Welcome to Snack and Bakery Shop----------------------" << endl;
    cout << "-----------We serve snacks including samosas,cakes and biscuits.----------" << endl;
    cout << "Here is the detailed menu" << endl;
    cout << " Samosas(Enter 1 to access)" << endl;
    cout << "Cakes(Enter 2 to access)" << endl;
    cout << "Biscuits(Enter 3 to access)" << endl;
    cout << "What would you like to eat today:" << endl;
    cout << "==>>";
    cin >> Menu_Choice;
    switch (Menu_Choice)
    {
        case 1:
        {
            cout<<"Welcome to Samosas Section.We have the following varieties in Samosas" << endl;
            cout<<"1. Plain Samosa (Enter 1 to access)" << endl;
            cout<<"2. Aloo Samosa (Enter 2 to access)" << endl;
            cout<<"3. Paneer Samosa (Enter 3 to access)" << endl;
            cout << "Enter your choice:" << endl;
            cout << "==>>";
            cin >> Samosa_Varieties_Choice;
            switch (Samosa_Varieties_Choice)
            {
                case 1:
                {
                    cout << "One Plain Samosa is 100RS-/ ONLY" << endl;
                    cout << "Please Enter number of Samosas you want";
                    cin >> Samosa_Section_Choice;
                    break;
                }
                case 2:
                {
                    cout << "One Aloo Samosa is 150RS-/ ONLY" << endl;
                    cout << "Please Enter number of Samosas you want";
                    cin >> Samosa_Section_Choice;
                    break;
                }
                case 3:
                {
                    cout << "One Paneer Samosa is 200RS-/ ONLY" << endl;
                    cout << "Please Enter number of Samosas you want";
                    cin >> Samosa_Section_Choice;
                    break;
                }
                default:
                    cout << "Please Choose correct option from the menu" << endl;
                    break;
            }
            case 2:
            {
                cout<<"Welcome to Cakes Section.We have the following flavours in Cakes" << endl;
                cout<<"1. Chocolate Cake (Enter 1 to access)" << endl;
                cout<<"2. Vanilla Cake (Enter 2 to access)" << endl;
                cout<<"3. Red Velvet Cake (Enter 3 to access)" << endl;
                cout << "Enter your choice:" << endl;
                cout << "==>>";
                cin >> Cakes_Flavours_Choice;
                switch (Cakes_Flavours_Choice)
                {
                    case 1:
                    {
                        cout << "One Chocolate Cake is 400RS-/ ONLY" << endl;
                        cout << "Please Enter number of Cakes you want";
                        cin >> Cakes_Section_Choice;
                        break;
                    }
                    case 2:
                    {
                        cout << "One Vanilla Cake is 350RS-/ ONLY" << endl;
                        cout << "Please Enter number of Cakes you want";
                        cin >> Cakes_Section_Choice;
                        break;
                    }
                    case 3:
                    {
                        cout << "One Red Velvet Cake is 450RS-/ ONLY" << endl;
                        cout << "Please Enter number of Cakes you want";
                        cin >> Cakes_Section_Choice;
                        break;
                    }
                    default:
                        cout << "Please Choose correct option from the menu" << endl;
                        break;
                }
                case 3:
                {
                    cout<<"Welcome to Biscuits Section.We have the following varieties in Biscuits" << endl;
                    cout<<"1. Marie Biscuits (Enter 1 to access)" << endl;
                    cout<<"2. Bourbon Biscuits (Enter 2 to access)" << endl;
                    cout<<"3. Hide & Seek Biscuits (Enter 3 to access)" << endl;
                    cout << "Enter your choice:" << endl;
                    cout << "==>>";
                    cin >> Biscuits_Varieties_Choice;
                    switch (Biscuits_Varieties_Choice)
                    {
                        case 1:
                        {
                            cout << "One Marie Biscuit is 50RS-/ ONLY" << endl;
                            cout << "Please Enter number of Biscuits you want";
                            cin >> Biscuits_Section_Choice;
                            break;
                        }
                        case 2:
                        {
                            cout << "One Bourbon Biscuit is 100RS-/ ONLY" << endl;
                            cout << "Please Enter number of Biscuits you want";
                            cin >> Biscuits_Section_Choice;
                            break;
                        }
                        case 3:
                        {
                            cout << "One Hide & Seek Biscuit is 150RS-/ ONLY" << endl;
                            cout << "Please Enter number of Biscuits you want";
                            cin >> Biscuits_Section_Choice;
                            break;
                        }
                        default:
                            cout << "Please Choose correct option from the menu" << endl;
                            break;
                    }
                }
            }
        }