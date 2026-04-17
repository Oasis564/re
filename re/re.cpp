#include <iostream>
using namespace std;

int main() {
    int choice;
    double num1, num2;

    do {
        // Display menu
        cout << "\n===== Arithmetic Calculator =====\n";
        cout << "1. Press 1 to calculate Sum of Numbers\n";
        cout << "2. Press 2 to calculate Difference of Numbers\n";
        cout << "3. Press 3 to calculate Product of Numbers\n";
        cout << "4. Press 4 to calculate Division of Numbers\n";
        cout << "5. Press 5 to Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice >= 1 && choice <= 4) {
            cout << "Enter first number: ";
            cin >> num1;
            cout << "Enter second number: ";
            cin >> num2;
        }

        switch (choice) {
        case 1:
            cout << "Sum = " << num1 + num2 << endl;
            break;

        case 2:
            cout << "Difference = " << num1 - num2 << endl;
            break;

        case 3:
            cout << "Product = " << num1 * num2 << endl;
            break;

        case 4:
            if (num2 != 0)
                cout << "Division = " << num1 / num2 << endl;
            else
                cout << "Error! Division by zero is not allowed.\n";
            break;

        case 5:
            cout << "Exiting program...\n";
            break;

        default:
            cout << "Invalid choice! Please try again.\n";
        }

    } while (choice != 5);

    return 0;
}