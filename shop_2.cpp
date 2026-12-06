#include <iostream>
using namespace std;


void shop_2()
{
    int Menu_Choice, student_ID, Shop_Choice;
int Burger_Section_Choice, Burger_Length;
int Sandwiches_Section_Choice, Sandwiches_Length;
int Fries_Section_Choice, Fries_Section_Plate_Choice;
int Traditional_Lunches_Section_Choice, Traditional_Lunches_Section_Plate_Choice;
int Pizza_Section_Choice, Pizza_Section_Size_Choice, Pizza_Section_Quantity_Choice;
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
        {
            cout << "Please Choose correct option from the menu" << endl;
        }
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
            }
        }

        default:
            cout << "Please Choose correct option from the menu" << endl;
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
        {
            cout << "One Zinger Burger is 350RS-/ ONLY" << endl;
            cout << "How many Burgers you want" << endl;
            cin >> Burger_Length;
            // Here the price calculation of  rice will be calculated

            break;
        }
        case 2:
        {

            cout << "One Cheese Burger is 300RS-/ ONLY" << endl;
            cout << "How many Burgers you want" << endl;
            cin >> Burger_Length;
            // Here the price calculation of  rice will be calculated

            break;
        }
        default:
        {
            cout << "Please Choose correct option from the menu" << endl;
        }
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
        {
            cout << "One Chicken Sandwiches is 250RS-/ ONLY" << endl;
            cout << "How many Burgers you want" << endl;
            cin >> Sandwiches_Length;
            // Here the price calculation of  rice will be calculated

            break;
        }
        case 2:
        {
            cout << "One Vegetable Sandwiches is 150RS-/ ONLY" << endl;
            cout << "How many Burgers you want" << endl;
            cin >> Sandwiches_Length;
            // Here the price calculation of  rice will be calculated

            break;
        }
        default:
            cout << "Please Choose correct option from the menu" << endl;
            break;
        }

        break;
    }
    default:
    {
        cout << "Please choose correct option" << endl;
    }
    }

}