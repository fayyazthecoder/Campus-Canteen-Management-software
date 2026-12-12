#include<iostream>
using namespace std;

int main(){
    struct Book{
        char title[50];
        char author_name[60];
        char publisher[70];
        int year;
        float price;
    };

    Book Novel{
        "Halim",
        "NImra ahmad",
        "Urdu publishers",
        2020,
        1000.00,

    };
    
    cout<<Novel.year;


 
    
return 0;
}