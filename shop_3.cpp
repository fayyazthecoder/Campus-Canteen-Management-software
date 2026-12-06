void shop_3(){
     int Menu_Choice, student_ID, Shop_Choice;
     int Mango_Juice_Section_Choice, Mango_Juice_Quantity;
     int Orange_Juice_Section_Choice, Orange_Juice_Quantity;
     int Cold_Drink_Section_Choice, Cold_Drink_Quantity ;
     char again;

    cout << "-------Welcome to Juice and Beverage Bar-------" << endl;
    cout << "-----------We serve fresh juices and beverages.----------" << endl; 
    do {
    cout << "1. Mango Juice"<< endl;
    cout << "2. Orange Juice"<< endl;
    cout << "3. Cold Drink " << endl;
    cout << "What would you like to eat today:" << endl;
    cout << "==>>";
    cin >> Menu_Choice;
    switch (Menu_Choice)
{
case 1:
{
cout<<"Welcome to Mango Juice Section"<<endl;
cout<<"how many glasses do you want?"<<endl;
cout<<"one"<<endl;
cout<<"two"<<endl;
cout<<"three"<<endl;
        cout << "==>>";
        cin >> Mango_Juice_Quantity;
switch (Mango_Juice_Quantity)
{
    case 1:
    {
        cout << "One Glass of Mango Juice is 250RS-/ ONLY" << endl;
        cin >> Mango_Juice_Section_Choice;
        break;
    }
    case 2:
    {
        cout << "Two Glasses of Mango Juice is 500RS-/ ONLY" << endl;
        cin >> Mango_Juice_Section_Choice;
        break;
    }
    case 3:
    {
        cout << "Three Glasses of Mango Juice is 750RS-/ ONLY" << endl;
        cin >> Mango_Juice_Section_Choice;
        break;
    }
}
    break; 
}
case 2:
{
cout<<"Welcome to Orange Juice Section"<<endl;
cout<<"how many glasses do you want?"<<endl;
cout<<"one"<<endl;
cout<<"two"<<endl;
cout<<"three"<<endl;
        cout << "==>>";
        cin >> Orange_Juice_Quantity;
switch (Orange_Juice_Quantity)
{
    case 1:
    {
        cout << "One Glass of Orange Juice is 250RS-/ ONLY" << endl;
        cin >> Orange_Juice_Section_Choice;
        break;
    }
    case 2:
    {
        cout << "Two Glasses of Orange Juice is 500RS-/ ONLY" << endl;
        cin >> Orange_Juice_Section_Choice;
        break;
    }
    case 3:
    {
        cout << "Three Glasses of Orange Juice is 750RS-/ ONLY" << endl;
        cin >> Orange_Juice_Section_Choice;
        break;
    }
}
    break; 
}
case 3:
{
    cout<<"Welcome to Cold Drink Section"<<endl;
    cout<<"how many glasses do you want?"<<endl;
    cout<<"one"<<endl;
    cout<<"two"<<endl;
    cout<<"three"<<endl;
    cout << "==>>";
    cin >> Cold_Drink_Quantity;
switch (Cold_Drink_Quantity)
{
    case 1:
    {
        cout << "One Glass of Cold Drink is 150RS-/ ONLY" << endl;
        cin >> Cold_Drink_Section_Choice;
        break;
    }
    case 2:
    {
        cout << "Two Glasses of Cold Drink is 300RS-/ ONLY" << endl;
        cin >> Cold_Drink_Section_Choice;
        break;
    }
    case 3:
    {
        cout << "Three Glasses of Cold Drink is 450RS-/ ONLY" << endl;
        cin >> Cold_Drink_Section_Choice;
        break;
    }
}
    break;
}
default:
    cout << "Please Choose correct option from the menu" << endl;
    break;
}

    cout << "Would you like to order anything else? Y/N: ";
    cin >> again;

    } while (again == 'Y' || again == 'y');
}