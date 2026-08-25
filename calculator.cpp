#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int choice;
    double num1, num2;

    cout << "=============================\n";
    cout << "      C++ CALCULATOR\n";
    cout << "=============================\n";

    while (true) {
        cout << "\nChoose an operation:\n";
        cout << "1. Addition (+)\n";
        cout << "2. Subtraction (-)\n";
        cout << "3. Multiplication (*)\n";
        cout << "4. Division (/)\n";
        cout << "5. Modulus (%)\n";
        cout << "6. Power (^)\n";
        cout << "7. Exit\n";

        cout << "\nEnter your choice: ";
        cin >> choice;

        if (choice == 7) {
            cout << "\nThank you for using the calculator!\n";
            break;
        }

        if (choice < 1 || choice > 7) {
            cout << "Invalid choice. Please try again.\n";
            continue;
        }

        cout << "Enter first number: ";
        cin >> num1;

        cout << "Enter second number: ";
        cin >> num2;

        switch (choice) {
            case 1:
                cout << "Result = " << num1 + num2 << endl;
                break;

            case 2:
                cout << "Result = " << num1 - num2 << endl;
                break;

            case 3:
                cout << "Result = " << num1 * num2 << endl;
                break;

            case 4:
                if (num2 == 0)
                    cout << "Error: Cannot divide by zero.\n";
                else
                    cout << "Result = " << num1 / num2 << endl;
                break;

            case 5:
                if (static_cast<int>(num2) == 0)
                    cout << "Error: Cannot find modulus by zero.\n";
                else
                    cout << "Result = "
                         << static_cast<int>(num1) % static_cast<int>(num2)
                         << endl;
                break;

            case 6:
                cout << "Result = " << pow(num1, num2) << endl;
                break;
        }
    }

    return 0;
}