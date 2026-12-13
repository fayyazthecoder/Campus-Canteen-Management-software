// #include<iostream>
// using namespace std;
void shop_1(CartItem cart[], int &cartCount)
{
    int choice, quantity;
    char again;

    cout << "--------------------Welcome to HOT MEAL STALL----------------------" << endl;
    cout << "-----------We serve fresh cooked meals, like rice dishes, soups, or traditional lunches.----------" << endl
         << endl;
    do {
     cout << "\n===== HOT MEAL STALL =====" << endl;
        cout << "1. Boiled Rice with Daal - Rs.100" << endl;
        cout << "2. Biryani - Rs.250" << endl;
        cout << "Choose a product: ";
        cin >> choice;

    if(choice==1 || choice ==2){
        cout<<"Enter quantity";
        cin>>quantity;

        if(cartCount<50 &&quantity>0){
            cart[cartCount].Shop_ID=501;
            cart[cartCount].Quantity=quantity;

            if (choice==1)
            {
                cart[cartCount].ProductName="Boiled Rice with Daal";
                cart[cartCount].Price=100;
            }
            else
            {
                cart[cartCount].ProductName="Biryani";
                cart[cartCount].Price=250;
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
        cout << "Invalid product choice!" << endl;
    }   
 

    cout << "WOULD YOU LIKE TO ORDER SOMETHING ELSE? Y/N: ";
    cin >> again;

    } while (again == 'Y' || again == 'y');
    
    
}
