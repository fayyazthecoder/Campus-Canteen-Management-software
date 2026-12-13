void shop_1(CartItem cart[], int &cartCount)
{
    int Menu_Choice, quantity, Product_Choice;
    char again;

    cout << "--------------------Welcome to HOT MEAL STALL----------------------" << endl;
    cout << "-----------We serve fresh cooked meals, like rice dishes, soups, or traditional lunches.----------" << endl
         << endl;
    do
    {
        cout << "\n===== HOT MEAL STALL =====" << endl;
        cout << "====Here is the detailed menu=====" << endl;
        cout << "Rice Section (Enter 1 to access)" << endl;
        cout << "Soups(Enter 2 to access)" << endl;
        cout << "Traditional lunches (Enter 3 to access)" << endl;
        cout << "Exit Shop (Enter 4 to Exit)" << endl;
        cout << "What would you like to eat today:" << endl;

        cout << "==>";
        cin >> Menu_Choice;

        switch (Menu_Choice)
        {
        case 1:
        {
            do
            {
                cout << endl;
                cout << "Welcome to Rice Section.We have the following variety in Rice" << endl;
                cout << "Boiled Rice With Daal - RS.100 (Enter 1 to access)" << endl;
                cout << "Chicken Biryani - RS.250 (Enter 2 to access)" << endl;
                cout << "Pulao - RS.200 (Enter 3 to access)" << endl;
                cout << "Back to Main Menu (Enter 0 to access)" << endl
                     << endl;

                cout << "Please Enter what would you like to buy" << endl;
                cout << "==>>";
                cin >> Product_Choice;
                switch (Product_Choice)
                {
                case 1:
                {
                    cout << "One Plate of Boiled Rice is 100RS-/ ONLY" << endl;
                    cout << "Please Enter number of plates you want:" << endl;
                    cout << "==>>";

                    cin >> quantity;
                    if (quantity > 0 && cartCount < 50)
                    {
                        cart[cartCount].Shop_ID = 501;
                        cart[cartCount].Quantity = quantity;
                        cart[cartCount].ProductName = "Boiled Rice With Daal";
                        cart[cartCount].Price = 100;

                        cart[cartCount].subTotal = cart[cartCount].Price * cart[cartCount].Quantity;
                        cartCount++;
                    cout << "Product added to cart!" << endl;

                    }
                    else
                    {
                        cout << "Invalid quantity or cart is full!" << endl;
                    }


                    break;
                }
                case 2:
                {
                    cout << "One plate of Biryani is 250RS-/ ONLY" << endl;
                    cout << "Please Enter number of plates you want" << endl;
                    cout << "==>>";
                    cin >> quantity;
                    if (quantity > 0 && cartCount < 50)
                    {
                        cart[cartCount].Shop_ID = 501;
                        cart[cartCount].Quantity = quantity;
                        cart[cartCount].ProductName = "Chicken Biryani";
                        cart[cartCount].Price = 250;

                        cart[cartCount].subTotal = cart[cartCount].Price * cart[cartCount].Quantity;
                        cartCount++;
                    cout << "Product added to cart!" << endl;

                    }
                    else
                    {
                        cout << "Invalid quantity or cart is full!" << endl;
                    }

                    break;
                }
                case 3:
                {
                    cout << "One plate of Pulao is 200RS-/ ONLY" << endl;
                    cout << "Please Enter number of plates you want" << endl;
                    cout << "==>>";
                    cin >> quantity;
                    if (quantity > 0 && cartCount < 50)
                    {
                        cart[cartCount].Shop_ID = 501;
                        cart[cartCount].Quantity = quantity;
                        cart[cartCount].ProductName = "Pulao";
                        cart[cartCount].Price = 200;

                        cart[cartCount].subTotal = cart[cartCount].Price * cart[cartCount].Quantity;
                        cartCount++;
                    cout << "Product added to cart!" << endl;

                    }
                    else
                    {
                        cout << "Invalid quantity or cart is full!" << endl;
                    }

                    break;
                }
                case 0:
                {
                    cout << "Returning to Main Menu" << endl;
                    break;
                }
                default:
                    cout << "Please Choose correct option from the menu" << endl;
                    break;
                }
            } while (Product_Choice != 0);
            break;
        }
        case 2:
        {
            do
            {
                cout << "Welcome to Soup Section.We have the following variety in Soup" << endl;
                cout << "Chicken Soup (Enter 1 to access)" << endl;
                cout << "Vegetable Soup (Enter 2 to access)" << endl;
                cout << "Corn Soup (Enter 3 to access)" << endl;
                cout << "Back to Main Menu (Enter 0 to access)" << endl
                     << endl;
                cout << "==>>";

                cin >> Product_Choice;
                switch (Product_Choice)
                {
                case 1:
                {
                    cout << "One Bowl of Chicken Soup is 230RS-/ ONLY" << endl;
                    cout << "Please Enter number of Bowls you want" << endl;

                    cin >> quantity;
                    if (quantity > 0 && cartCount < 50)
                    {
                        cart[cartCount].Shop_ID = 501;
                        cart[cartCount].Quantity = quantity;
                        cart[cartCount].ProductName = "Chicken Soup";
                        cart[cartCount].Price = 230;

                        cart[cartCount].subTotal = cart[cartCount].Price * cart[cartCount].Quantity;
                        cartCount++;
                    cout << "Product added to cart!" << endl;

                    }
                    else
                    {
                        cout << "Invalid quantity or cart is full!" << endl;
                    }

                    break;
                }
                case 2:
                {
                    cout << "You Bowl of Veg Soup is 150RS-/ ONLY" << endl;
                    cout << "Please Enter number of Bowls you want" << endl;

                    cin >> quantity;
                    if (quantity > 0 && cartCount < 50)
                    {
                        cart[cartCount].Shop_ID = 501;
                        cart[cartCount].Quantity = quantity;
                        cart[cartCount].ProductName = "Veg Soup";
                        cart[cartCount].Price = 150;

                        cart[cartCount].subTotal = cart[cartCount].Price * cart[cartCount].Quantity;
                        cartCount++;
                    cout << "Product added to cart!" << endl;

                    }
                    else
                    {
                        cout << "Invalid quantity or cart is full!" << endl;
                    }

                    break;
                }
                case 3:
                {

                    cout << "You Bowl of Corn Soup is 180RS-/ ONLY" << endl;
                    cout << "Please Enter number of Bowls you want" << endl;

                    cin >> quantity;
                    if (quantity > 0 && cartCount < 50)
                    {
                        cart[cartCount].Shop_ID = 501;
                        cart[cartCount].Quantity = quantity;
                        cart[cartCount].ProductName = "Corn Soup";
                        cart[cartCount].Price = 180;

                        cart[cartCount].subTotal = cart[cartCount].Price * cart[cartCount].Quantity;
                        cartCount++;
                    cout << "Product added to cart!" << endl;

                    }
                    else
                    {
                        cout << "Invalid quantity or cart is full!" << endl;
                    }

                    break;
                }
                case 0:
                {
                    cout << "Returning to Main Menu" << endl;
                    break;
                }
                default:
                    cout << "Please Choose correct option from the menu" << endl;
                    break;
                }
            } while (Product_Choice != 0);

            break;
        }
        case 3:
        {
            do
            {
                cout << endl;
                cout << "Welcome to traditional lunches Section.We have the following variety in traditional lunches" << endl;
                cout << "Anda Partha (Enter 1 to access)" << endl;
                cout << "Chai (Enter 2 to access)" << endl;
                cout << "Back to Main Menu (Enter 0 to access)" << endl;
                cout<<"==>";
                cin >> Product_Choice;
                switch (Product_Choice)
                {
                case 1:
                {
                    cout << "Anda Pratha is 150RS-/ ONLY" << endl;
                    cout << "How many Anda Pratha you want" << endl;
                    cin >> quantity;
                    if (quantity > 0 && cartCount < 50)
                    {
                        cart[cartCount].Shop_ID = 501;
                        cart[cartCount].Quantity = quantity;
                        cart[cartCount].ProductName = "Anda Pratha";
                        cart[cartCount].Price = 150;

                        cart[cartCount].subTotal = cart[cartCount].Price * cart[cartCount].Quantity;
                        cartCount++;
                    cout << "Product added to cart!" << endl;

                    }
                    else
                    {
                        cout << "Invalid quantity or cart is full!" << endl;
                    }

                    break;
                }
                case 2:
                {
                    cout << "One Chai is 60RS-/ ONLY" << endl;
                    cout << "How many Chai do you want" << endl;
                    cin >> quantity;
                    if (quantity > 0 && cartCount < 50)
                    {
                        cart[cartCount].Shop_ID = 501;
                        cart[cartCount].Quantity = quantity;
                        cart[cartCount].ProductName = "Chai";
                        cart[cartCount].Price = 60;

                        cart[cartCount].subTotal = cart[cartCount].Price * cart[cartCount].Quantity;
                        cartCount++;
                    cout << "Product added to cart!" << endl;

                    }
                    else
                    {
                        cout << "Invalid quantity or cart is full!" << endl;
                    }

                    break;
                }
                case 0:
                {
                    cout << "Returning to Main Menu" << endl;
                    break;
                }
                default:
                    cout << "Please Choose correct option from the menu" << endl;
                    break;
                }
            } while (Product_Choice != 0);
            break;
        }
case 4:
            cout << "Leaving Fast Food Corner..." << endl;
            break;
        default:
        {
            cout << "Please choose correct option" << endl;
        }
        }

    } while (Menu_Choice != 4);
}

// // #include<iostream>
// // using namespace std;
// void shop_1(CartItem cart[], int &cartCount)
// {
//     int choice, quantity;
//     char again;

//     cout << "--------------------Welcome to HOT MEAL STALL----------------------" << endl;
//     cout << "-----------We serve fresh cooked meals, like rice dishes, soups, or traditional lunches.----------" << endl
//          << endl;
//     do {
//      cout << "\n===== HOT MEAL STALL =====" << endl;

//         cout << "1. Boiled Rice with Daal - Rs.100" << endl;
//         cout << "2. Biryani - Rs.250" << endl;
//         cout << "Choose a product: ";
//         cin >> choice;

//     if(choice==1 || choice ==2){
//         cout<<"Enter quantity";
//         cin>>quantity;

//         if(cartCount<50 &&quantity>0){
//             cart[cartCount].Shop_ID=501;
//             cart[cartCount].Quantity=quantity;

//             if (choice==1)
//             {
//                 cart[cartCount].ProductName="Boiled Rice with Daal";
//                 cart[cartCount].Price=100;
//             }
//             else
//             {
//                 cart[cartCount].ProductName="Biryani";
//                 cart[cartCount].Price=250;
//             }

//             cart[cartCount].subTotal=cart[cartCount].Price*cart[cartCount].Quantity;
//             cartCount++;

//             cout << "Product added to cart!" << endl;

//         }
//         else
//         {
//             cout << "Invalid quantity or cart is full!" << endl;
//         }

//     }
//     else
//     {
//         cout << "Invalid product choice!" << endl;
//     }

//     cout << "WOULD YOU LIKE TO ORDER SOMETHING ELSE? Y/N: ";
//     cin >> again;

//     } while (again == 'Y' || again == 'y');

// }
