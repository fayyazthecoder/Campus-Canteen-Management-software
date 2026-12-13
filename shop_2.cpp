
void shop_2(CartItem cart[], int &cartCount)
{
    int Menu_Choice, Product_Choice, quantity;
    char again;

    cout << "--------------------WELCOME TO FAST FOOD CORNER--------------------" << endl;
    cout << "We serve quick, made-to-order burgers, fries, sandwiches and pizza." << endl;

    do
    {
        cout << "\n========== FAST FOOD CORNER ==========" << endl;
        cout << "1. Burgers" << endl;
        cout << "2. Fries" << endl;
        cout << "3. Sandwiches" << endl;
        cout << "4. Pizza" << endl;
        cout << "5. Exit Shop" << endl;

        cout << "What would you like to eat?" << endl;
        cout << "==> ";
        cin >> Menu_Choice;

        switch (Menu_Choice)
        {
        case 1:
        {
            do
            {
                cout << "\n========== BURGERS ==========" << endl;
                cout << "1. Chicken Burger - Rs.350" << endl;
                cout << "2. Zinger Burger - Rs.450" << endl;
                cout << "0. Back to Main Menu" << endl;

                cout << "Choose your burger: ";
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
                        cart[cartCount].Shop_ID = 502;
                        cart[cartCount].Quantity = quantity;

                        if (Product_Choice == 1)
                        {
                            cart[cartCount].ProductName = "Chicken Burger";
                            cart[cartCount].Price = 350;
                        }
                        else
                        {
                            cart[cartCount].ProductName = "Zinger Burger";
                            cart[cartCount].Price = 450;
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
                    cout << "Returning to Fast Food Menu..." << endl;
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
                cout << "\n========== FRIES ==========" << endl;
                cout << "1. Regular Fries - Rs.150" << endl;
                cout << "2. Loaded Fries - Rs.300" << endl;
                cout << "0. Back to Main Menu" << endl;

                cout << "Choose your fries: ";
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
                        cart[cartCount].Shop_ID = 502;
                        cart[cartCount].Quantity = quantity;

                        if (Product_Choice == 1)
                        {
                            cart[cartCount].ProductName = "Regular Fries";
                            cart[cartCount].Price = 150;
                        }
                        else
                        {
                            cart[cartCount].ProductName = "Loaded Fries";
                            cart[cartCount].Price = 300;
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
                    cout << "Returning to Fast Food Menu..." << endl;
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
                cout << "\n========== SANDWICHES ==========" << endl;
                cout << "1. Chicken Sandwich - Rs.280" << endl;
                cout << "2. Club Sandwich - Rs.400" << endl;
                cout << "0. Back to Main Menu" << endl;

                cout << "Choose your sandwich: ";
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
                        cart[cartCount].Shop_ID = 502;
                        cart[cartCount].Quantity = quantity;

                        if (Product_Choice == 1)
                        {
                            cart[cartCount].ProductName = "Chicken Sandwich";
                            cart[cartCount].Price = 280;
                        }
                        else
                        {
                            cart[cartCount].ProductName = "Club Sandwich";
                            cart[cartCount].Price = 400;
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
                    cout << "Returning to Fast Food Menu..." << endl;
                    break;

                default:
                    cout << "Please choose a correct option!" << endl;
                }

            } while (Product_Choice != 0);

            break;
        }

        case 4:
        {
            do
            {
                cout << "\n========== PIZZA ==========" << endl;
                cout << "1. Small Pizza - Rs.600" << endl;
                cout << "2. Large Pizza - Rs.1000" << endl;
                cout << "0. Back to Main Menu" << endl;

                cout << "Choose your pizza: ";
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
                        cart[cartCount].Shop_ID = 502;
                        cart[cartCount].Quantity = quantity;

                        if (Product_Choice == 1)
                        {
                            cart[cartCount].ProductName = "Small Pizza";
                            cart[cartCount].Price = 600;
                        }
                        else
                        {
                            cart[cartCount].ProductName = "Large Pizza";
                            cart[cartCount].Price = 1000;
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
                    cout << "Returning to Fast Food Menu..." << endl;
                    break;

                default:
                    cout << "Please choose a correct option!" << endl;
                }

            } while (Product_Choice != 0);

            break;
        }

        case 5:
            cout << "Leaving Fast Food Corner..." << endl;
            break;

        default:
            cout << "Please choose a correct option!" << endl;
        }

    } while (Menu_Choice != 5);
}
