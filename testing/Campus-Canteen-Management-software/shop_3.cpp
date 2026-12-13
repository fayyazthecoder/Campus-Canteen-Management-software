
void shop_3(CartItem cart[], int &cartCount)
{
    int Menu_Choice, Product_Choice, quantity;
    char again;

    cout << "--------------------WELCOME TO JUICE & BEVERAGE BAR--------------------" << endl;
    cout << "We serve fresh fruit juices, milkshakes and smoothies." << endl;

    do
    {
        cout << "\n========== JUICE & BEVERAGE BAR ==========" << endl;
        cout << "1. Fresh Juices" << endl;
        cout << "2. Milkshakes" << endl;
        cout << "3. Smoothies" << endl;
        cout << "4. Exit Shop" << endl;

        cout << "What would you like to drink?" << endl;
        cout << "==> ";
        cin >> Menu_Choice;

        switch (Menu_Choice)
        {
        case 1:
        {
            do
            {
                cout << "\n========== FRESH JUICES ==========" << endl;
                cout << "1. Orange Juice - Rs.180" << endl;
                cout << "2. Apple Juice - Rs.200" << endl;
                cout << "0. Back to Main Menu" << endl;

                cout << "Choose your juice: ";
                cin >> Product_Choice;

                switch (Product_Choice)
                {
                case 1:
                case 2:
                {
                    cout << "Enter quantity: ";
                    cin >> quantity;

                    if (quantity > 0 && cartCount < 50)
                    {
                        cart[cartCount].Shop_ID = 503;
                        cart[cartCount].Quantity = quantity;

                        if (Product_Choice == 1)
                        {
                            cart[cartCount].ProductName = "Orange Juice";
                            cart[cartCount].Price = 180;
                        }
                        else
                        {
                            cart[cartCount].ProductName = "Apple Juice";
                            cart[cartCount].Price = 200;
                        }

                        cart[cartCount].subTotal =
                            cart[cartCount].Price * quantity;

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
                    cout << "Returning to Juice Menu..." << endl;
                    break;

                default:
                    cout << "Please choose a correct option!" << endl;
                }

            } while (Product_Choice != 0);

            break;
        }

        case 2:
        {
            do
            {
                cout << "\n========== MILKSHAKES ==========" << endl;
                cout << "1. Chocolate Milkshake - Rs.250" << endl;
                cout << "2. Banana Milkshake - Rs.220" << endl;
                cout << "0. Back to Main Menu" << endl;

                cout << "Choose your milkshake: ";
                cin >> Product_Choice;

                switch (Product_Choice)
                {
                case 1:
                case 2:
                {
                    cout << "Enter quantity: ";
                    cin >> quantity;

                    if (quantity > 0 && cartCount < 50)
                    {
                        cart[cartCount].Shop_ID = 503;
                        cart[cartCount].Quantity = quantity;

                        if (Product_Choice == 1)
                        {
                            cart[cartCount].ProductName = "Chocolate Milkshake";
                            cart[cartCount].Price = 250;
                        }
                        else
                        {
                            cart[cartCount].ProductName = "Banana Milkshake";
                            cart[cartCount].Price = 220;
                        }

                        cart[cartCount].subTotal =
                            cart[cartCount].Price * quantity;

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
                    cout << "Returning to Juice Menu..." << endl;
                    break;

                default:
                    cout << "Please choose a correct option!" << endl;
                }

            } while (Product_Choice != 0);

            break;
        }

        case 3:
        {
            do
            {
                cout << "\n========== SMOOTHIES ==========" << endl;
                cout << "1. Strawberry Smoothie - Rs.300" << endl;
                cout << "2. Mango Smoothie - Rs.280" << endl;
                cout << "0. Back to Main Menu" << endl;

                cout << "Choose your smoothie: ";
                cin >> Product_Choice;

                switch (Product_Choice)
                {
                case 1:
                case 2:
                {
                    cout << "Enter quantity: ";
                    cin >> quantity;

                    if (quantity > 0 && cartCount < 50)
                    {
                        cart[cartCount].Shop_ID = 503;
                        cart[cartCount].Quantity = quantity;

                        if (Product_Choice == 1)
                        {
                            cart[cartCount].ProductName = "Strawberry Smoothie";
                            cart[cartCount].Price = 300;
                        }
                        else
                        {
                            cart[cartCount].ProductName = "Mango Smoothie";
                            cart[cartCount].Price = 280;
                        }

                        cart[cartCount].subTotal =
                            cart[cartCount].Price * quantity;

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
                    cout << "Returning to Juice Menu..." << endl;
                    break;

                default:
                    cout << "Please choose a correct option!" << endl;
                }

            } while (Product_Choice != 0);

            break;
        }

        case 4:
            cout << "Leaving Juice & Beverage Bar..." << endl;
            break;

        default:
            cout << "Please choose a correct option!" << endl;
        }

    } while (Menu_Choice != 4);
}
