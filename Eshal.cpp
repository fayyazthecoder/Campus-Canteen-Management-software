#include<iostream>
using namespace std;
int main()
{
	int Menu_Choice , Shop_Choice;
	           cout << "-----------SHOP 1:Hot Meal Stall (Enter 1 to acces Shop No 1) -----------" << endl;
               cout << "-----------SHOP 2:Fast Food Corner (Enter 2 to acces Shop No 2) -----------" << endl;
               cout << "-----------SHOP 3:Juice & Beverage Bar (Enter 3 to acces Shop No 3) -----------" << endl;
               cout << "-----------SHOP 4:Snack & Bakery Shop (Enter 4 to acces Shop No 4) -----------" << endl;
               cout << "-----------SHOP 5:Tuck Shop (Stationery & Supplies) [Enter 5 to acces Shop No 5] -----------" << endl
                    << endl;

               // Getting user input from the shop he wants to visit

               cout << "**********Enter Your Desired Shop:************" << endl
                    << endl;
               cin >> Shop_Choice;

               switch (Shop_Choice)
               {
               case 1:
               {
                    /* code */
                    cout << "--------------------Welcome to HOT MEAL STALL----------------------" << endl;
                    cout << "-----------We serve fresh cooked meals, like rice dishes, curries, soups, or traditional lunches.----------" << endl;
                    cout << "What would you like to eat today";
                    cin >> Menu_Choice;
                    break;
        }
        case 2:
        	{
        		cout<<"----------------Welcome to fast food corner------------------"<<endl;
        		cout<<"----------------We serve zinger burgers, beef burgers, pastas, pizza, fries.--------------"<<endl;
        		cout<<"What would you like to eat today?";
        		cin>>Menu_Choice;
        		break;
        	}
      	case 3:
      		{
      			cout<<"------------Welcome to Juice and Beverage Bar-----------"<<endl;
      			cout<<"-------------We serve fresh fruit juices,smoothies ,tea ,coffee.-------------"<<endl;
      			cout<<"What would you like to eat today?";
      			cin>>Menu_Choice;
      			break;
			  }
        		case 4:
        			{
        				cout<<"-------------Welcome to The Snack and Bakery Shop-----------"<<endl;
        				cout<<"--------------A counter for grab-and-go items, packed snacks, chips, biscuits, patties, pastries, and chocolates"<<endl;
        				cout<<"What would you like to eat today?";
        				cin>>Menu_Choice;
        				break;
					}
					case 5:
						{
							cout<<"-------------Welcome to The Tuck Shop--------------"<<endl;
							cout<<"--------------We sell essential student or office supplies like notebooks, pens, photocopying services and basic personal care items"<<endl;
							cout<<"What would you like to eat today?";
							cin>>Menu_Choice;
							break;
						}
						default:
							break;
						}
						return 0;
						}
        	