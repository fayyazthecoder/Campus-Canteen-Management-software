#include "owner.h"
#include "student.h"

#include "input.h"
#include "inventory.h"

#include <iostream>

int main()
{
    std::cout << "===============================================\n"
              << "       CAMPUS CANTEEN MANAGEMENT SOFTWARE\n"
              << "===============================================\n";

    if (!loadProducts())
    {
        std::cerr << "The application cannot continue without a usable inventory file.\n"
                  << "Make sure the test folder is writable, then restart the program.\n";
        return 1;
    }

    bool running = true;
    while (running)
    {
        std::cout << "\nPlease select your role:\n"
                  << "1. Student\n"
                  << "2. Shop Owner\n"
                  << "3. Exit\n";

        switch (readInt("Enter your choice: "))
        {
        case 1:
            runStudentModule();
            break;
        case 2:
            runOwnerModule();
            break;
        case 3:
            running = false;
            std::cout << "Thank you for using the canteen system. Goodbye!\n";
            break;
        default:
            std::cout << "Invalid choice. Select 1, 2, or 3.\n";
            break;
        }
    }
    return 0;
}
