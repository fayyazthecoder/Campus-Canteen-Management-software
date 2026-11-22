#include <iostream>
#include <string>
#include <cctype>
#include <algorithm>

using namespace std;

// 1. Define the function ABOVE main()
string tolowerStr(string s) {
    transform(s.begin(), s.end(), s.begin(), ::tolower);
    return s;
}

int main() {
    string Main_Choice;

    // 2. Use the EXACT same spelling inside main()
    while (tolowerStr(Main_Choice) != "exit") {
        cout << "Enter choice: ";
        cin >> Main_Choice;
    }

    return 0;
}
