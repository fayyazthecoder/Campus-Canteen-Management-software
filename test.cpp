#include <iostream>
#include <string>
#include <cctype>
#include <algorithm>

using namespace std;

// Helper function to convert a whole string to lowercase
string toLowerStr(string s)
{
    transform(s.begin(), s.end(), s.begin(), ::tolower);
    return s;
}

int main()
{
    const int student_IDS[10] = {798, 238, 189, 489, 579, 1022, 211, 230, 322, 344};
    // int student_ID_Check=0;
    string user_Selection, Main_Choice;
    int Menu_Choice, student_ID;
    int Shop_Choice;
    cout << "================CAMPUS CANTEEN MANAGMENT SOFTWARE================" << endl;
    cout << "--------------------Welcome to the CANTEEN----------------------" << endl;

    while (user_Selection != "exit")
    {
        cout << "-----------Are you a student or Shoopekeper-----------" << endl;
        cout << "--------------------1. Student----------------------" << endl;
        cout << "--------------------2. Shop Owner----------------------" << endl;
        cout << "--------------------3. Exit----------------------" << endl;

        cout << "-----------Enter Your Choice:-----------" << endl;
        cout << "==";

        cin >> user_Selection;
        // Convert every letter in Main_Choice to lowercase
        for (int i = 0; i < user_Selection.length(); i++)
        {
            user_Selection[i] = tolower(user_Selection[i]);
        }

        // Now Main_Choice is always lowercase (e.g., "EXIT" becomes "exit")

        if (user_Selection == "student")
        {
            cout << "Student";
        }

        else if (user_Selection == "shopkeeper")
        {
            cout << "shopkeeper";
        }

        else
        {
            cout << "Invalid choice please chose correct option" << endl;
        }
    }
    return 0;
}