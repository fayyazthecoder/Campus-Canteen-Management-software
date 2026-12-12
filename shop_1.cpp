#include<iostream>
using namespace std;
int shop_1()
{
    int Menu_Choice, student_ID, Shop_Choice;
    int Rice_Section_Choice, Quantity, Rice_Price;
    int Boiled_Rice =100,Birayni =250,Yakhni_Pulao=280,Chinese_Pulao=300,Bill=0,Total_Bill;
    int Soup_Section_Choice, Soup_Section_Bowl_Choice, Bowl_Length;
    int Traditional_Lunches_Section_Choice, Traditional_Lunches_Section_Plate_Choice;
    char again;

    cout << "--------------------Welcome to HOT MEAL STALL----------------------" << endl;
    cout << "-----------We serve fresh cooked meals, like rice dishes, soups, or traditional lunches.----------" << endl
         << endl;
    do {
    cout << "====Here is the detailed menu=====" << endl;
    cout << "Rice Section (Enter 1 to access)" << endl;
    cout << "Soups(Enter 2 to access)" << endl;
    cout << "Traditional lunches (Enter 3 to access)"<< endl<<endl;

    cout<<"===> Your current Bill = "<<Bill<<" RS <===="<<endl<<endl;

    cout << "What would you like to eat today:" << endl;
    cout << "==>>";

    cin >> Menu_Choice;

    while (Menu_Choice != 1 && Menu_Choice != 2 && Menu_Choice != 3) { 
    cout << "Invalid Choice! Please Choose correct option" << endl; 
    cout << "==>>"; 
    cin >> Menu_Choice; 
}

    
    switch (Menu_Choice)
    {
    case 1:
    {
        cout<<endl;
        cout << "Welcome to Rice Section.We have the following variaty in Rice" << endl;
        cout << "Boiled Rice With Daal (Enter 1 to accses)" << endl;
        cout << "Birayni (Enter 2 to accses)" << endl;
        cout << "Yakhni pulao(Enter 3 to accses)" << endl;
        cout << "Chinese pulao (Enter 4 to accses)" << endl<<endl;

        cout<<"Please Enter what would you like to buy"<<endl;
        cout << "==>>";
        cin >> Rice_Section_Choice;
        switch (Rice_Section_Choice)
        {
        case 1:
        {
            cout << "One full plate of Plain Boiled Rice is 100RS-/ ONLY" << endl;
            cout << "Please Enter number of plates you want:"<<endl;
            cout << "==>>";

            cin >> Quantity;
            Bill=Bill+(Quantity*Boiled_Rice);
            break;
        }
        case 2:
        {
            cout << "One full plate of Biryani is 250RS-/ ONLY" << endl;
            cout << "Please Enter number of plates you want"<<endl;
            cout << "==>>";
            cin >> Quantity;
            Bill=Bill+(Quantity*Birayni);
            break;
        }
        case 3:
        {
            cout << "One full plate of Yakhni Pulao is 280RS-/ ONLY" << endl;
            cout << "Please Enter number of plates you want"<<endl;
            cout << "==>>";
            cin >> Quantity;
            Bill=Bill+(Quantity*Yakhni_Pulao);
            break;
        }
        case 4:
        {
            cout << "One full plate of Chinese Pulao is 300RS-/ ONLY" << endl;
            cout << "Please Enter number of plates you want"<<endl;
            cout << "==>>";

            cin >> Quantity;
            Bill=Bill+(Quantity*Chinese_Pulao);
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
        cout << "==>>";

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
                cin >> Quantity;
                Bill = Bill + (Quantity * 300);
            }
            else if (Bowl_Length == 2)
            {
                cout << "Please Enter number of Of bowls you want";
                cin >> Quantity;
                Bill = Bill + (Quantity * 150);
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
                cin >> Quantity;
                Bill = Bill + (Quantity * 250);
            }
            else if (Bowl_Length == 2)
            {
                cout << "Please Enter number of Of bowls you want";
                cin >> Quantity;
                Bill = Bill + (Quantity * 120);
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
                cin >> Quantity;
                Bill = Bill + (Quantity * 180);
            }
            else if (Bowl_Length == 2)
            {
                cout << "Please Enter number of Of bowls you want";
                cin >> Quantity;
                Bill = Bill + (Quantity * 60);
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
        case 1:{
            cout << "Anda Pratha is 150RS-/ ONLY" << endl;
            cout << "How many Anda Pratha you want" << endl;
            cin >> Traditional_Lunches_Section_Plate_Choice;
            Bill = Bill + (Traditional_Lunches_Section_Plate_Choice * 150);
            break;
        }
        case 2:{
            cout << "One Chai is 60RS-/ ONLY" << endl;
            cout << "How many Chai do you want" << endl;
            cin >> Traditional_Lunches_Section_Plate_Choice;
            Bill = Bill + (Traditional_Lunches_Section_Plate_Choice * 60);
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

    cout << "WOULD YOU LIKE TO ORDER SOMETHING ELSE? Y/N: ";
    cin >> again;

    } while (again == 'Y' || again == 'y');
    cout << "===> Your total bill is: " << Bill << " RS <===" << endl<<endl;
    return Bill;
}
