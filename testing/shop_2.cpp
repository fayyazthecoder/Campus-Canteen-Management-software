// #include<iostream>
// using namespace std;
void shop_2(CartItem cart[], int &cartCount)

{
    int choice,quantity;
   
    char again;

    cout << "--------------------Welcome to Fast Food Corner----------------------" << endl;
    cout << "-----------A popular spot that serves quick, made-to-order items like burgers, fries, sandwiches, pizza, or noodles..----------" << endl
         << endl;
    do {
    cout << "Here is the detailed menu" << endl;
    cout << "Burger Section (Enter 1 to access) 350" << endl;
    cout << "Pizza(Enter 2 to access) 600" << endl;
   

    cout << "What would you like to eat today";
    cin >> choice;

    if(choice==1 || choice==2){
        cout<<"Enter Quantity"<<endl;
        cin>>quantity;

        if(cartCount<50 && quantity>0){
            cart[cartCount].Shop_ID=502;
            cart[cartCount].Quantity=quantity;
            if (choice==1)
            {
                cart[cartCount].ProductName="Burger";
                cart[cartCount].Price=350;
            }
            else{
                cart[cartCount].ProductName="Pizza";
                cart[cartCount].Price=600;
            } 
            
            cart[cartCount].subTotal=cart[cartCount].Price*cart[cartCount].Quantity;
            cartCount++;

            cout << "Product added to cart!" << endl;

        }
        else
        {
            cout << "Invalid quantity or cart is full!" << endl;

        }
    }

    else
    {
                    cout << "Invalid Product choice!" << endl;

    }
    

    cout << "Would you like to order anything else? Y/N: ";
    cin >> again;

    } while (again == 'Y' || again == 'y');
}