#include <iostream>
#include <fstream>
#include <string>
#include <cstdio>

using namespace std;

using namespace std;

struct Product
{
     int id;
     string name;
     int price;
     int stock;
};

void addProduct(){
    Product p;
    cout<<"Please Enter Product ID"<<endl;
    cout<<"==>>";
    cin>>p.id;

    cout<<"Please Enter Product Name"<<endl;
    cout<<"==>>";
    getline(cin,p.name);

    cout<<"Please Enter Product Price"<<endl;
    cout<<"==>>";
    cin>>p.price;

    cout<<"Please Enter Product Stock"<<endl;
    cout<<"==>>";
    cin>>p.stock;

    ofstrem productFile("products.txt", ios::app);
    if(productFile.is_open()){
        prodctFile<<p.id<<"|"
                    <<p.name<<"|"
                    <<p.price<<"|"
                    <<p.stock<<endl;
        productFile.close();

        cout<<"Product added successfully!"<<endl;
    }

    else{
        cout<<"Unable to open product file!"<<endl;
    }
}

void viewProduct(){
    ifstream productFile("products.txt");
    if(!productFile.is_open()){
       cout << "Unable to open products file!\n";
        return;
    }

    string id , name, price, stock;
    while (getline(productFile, id, '|')){
    
    getline(productFile, name, '|');    
    getline(productFile, price, '|');
    getline(productFile, stock);

    cout<<"Product ID: "<<id<<endl;
    cout<<"Product Name: "<<name<<endl; 
    cout<<"Product Price: "<<price<<endl;
    cout<<"Product Stock: "<<stock<<endl;

    cout<<"-----------------------------"<<endl;
    }

    productFile.close();
}

void updateProduct(){
    cout<<"Please ENter the product ID you want to update"<<endl;
    cout<<"==>>";
    cin>>p.id;
    ifstream productFile("products.txt");
if(!productFile.is_open()){
    cout<<"Unable to open products file!"<<endl;
    return;
}
while(getline(productFile, id, '|')){
    getline(productFile, name, '|');
    getline(productFile, price, '|');
    getline(productFile, stock);

    if(stoi(id) == p.id){
        cout<<"Please Enter New Product Name"<<endl;
        cout<<"==>>";
        getline(cin,p.name);

        cout<<"Please Enter New Product Price"<<endl;
        cout<<"==>>";
        cin>>p.price;

        cout<<"Please Enter New Product Stock"<<endl;
        cout<<"==>>";
        cin>>p.stock;

        ofstream tempFile("temp.txt");
        if(!tempFile.is_open()){
            cout<<"Unable to open temporary file!"<<endl;
            return;
        }

        tempFile<<p.id<<"|"
                <<p.name<<"|"
                <<p.price<<"|"
                <<p.stock<<endl;

        tempFile.close();
    }
}

#include "shop_1.cpp"
#include "shop_2.cpp"
#include "shop_3.cpp"


int main(){
    int choice;
    do{
         cout << "\n========== CAMPUS CANTEEN MANAGEMENT SYSTEM ==========\n";
        cout << "1. Product Management"<<endl<<endl;
        cout << "2. Inventory Management"<<endl;
        cout << "3. Sales Management"<<endl;
        cout << "4. View Sales Records"<<endl;
        cout << "5. Exit"<<endl<<endl;

        cout << "Enter your choice: "<<endl;
        cout << "==>>";

        cin >> choice;

        switch(choice){
            case 1:
                addProduct();
                break;
            case 2:
                // inventoryManagement();
                break;
            case 3:
                // salesManagement();
                break;
            case 4:
                viewSalesRecords();
                break;
            case 5:
                cout << "Exiting the program." << endl;
                break;
            default:
                cout << "Invalid choice! Please choose a correct option." << endl;
        }
    } while (choice != 5);

    return 0;
}