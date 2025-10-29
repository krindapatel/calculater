#include <iostream>
using namespace std;

// User Defined Functions (UDFs)
int add(int a, int b) {
    return a + b;
}

int sub(int a, int b) {
    return a - b;
}

int mul(int a, int b) {
    return a * b;
}

float divi(int a, int b) {
    if (b == 0) {
        cout << "Error: Division by zero is not allowed!" << endl;
        return 0;
    }
    return (float)a / b;
}

int mod(int a, int b) {
    if (b == 0) {
        cout << "Error: Modulo by zero is not allowed!" << endl;
        return 0;
    }
    return a % b;
}

int main() {
    int choice;
    int num1, num2;

    do {
        // Menu
        cout << "\npress 1 for +" << endl;
        cout << "press 2 for -" << endl;
        cout << "press 3 for *" << endl;
        cout << "press 4 for /" << endl;
        cout << "press 5 for %" << endl;
        cout << "press 0 for exit" << endl;

        cout << "\nEnter your choice: ";
        cin >> choice;

        if(choice == 0) {
            cout << "Exiting the program..." << endl;
            break;
        }

        // Input numbers
        cout << "Enter first number: ";
        cin >> num1;
        cout << "Enter second number: ";
        cin >> num2;

        // Switch Case for operations
        switch(choice) {
            case 1:
                cout << "Addition of " << num1 << " and " << num2 << " is "
                     << add(num1, num2) << endl;
                break;
            case 2:
                cout << "Subtraction of " << num1 << " and " << num2 << " is "
                     << sub(num1, num2) << endl;
                break;
            case 3:
                cout << "Multiplication of " << num1 << " and " << num2 << " is "
                     << mul(num1, num2) << endl;
                break;
            case 4:
                cout << "Division of " << num1 << " and " << num2 << " is "
                     << divi(num1, num2) << endl;
                break;
            case 5:
                cout << "Modulo of " << num1 << " and " << num2 << " is "
                     << mod(num1, num2) << endl;
                break;
            default:
                cout << "Invalid choice! Please try again." << endl;
        }
    } while(choice != 0);

    return 0;
}
