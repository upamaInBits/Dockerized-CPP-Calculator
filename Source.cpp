#include <iostream>
#include <limits> // for numeric_limits

using namespace std;

int main() {
    char operation;
    float num1, num2;

    cout << "Enter operator (+, -, *, /): ";
    cin >> operation;

    while (true) {
        cout << "Enter first number: ";
        if (cin >> num1) {
            break;
        }
        else {
            cout << "Invalid input. Please enter a number." << endl;
            cin.clear(); // clear the error flag
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); // discard input buffer
        }
    }

    while (true) {
        cout << "Enter second number: ";
        if (cin >> num2) {
            break;
        }
        else {
            cout << "Invalid input. Please enter a number." << endl;
            cin.clear(); // clear the error flag
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); // discard input buffer
        }
    }

    switch (operation)
    {
    case '+':
        cout << num1 << " + " << num2 << " = " << num1 + num2;
        break;

    case '-':
        cout << num1 << " - " << num2 << " = " << num1 - num2;
        break;

    case '*':
        cout << num1 << " * " << num2 << " = " << num1 * num2;
        break;

    case '/':
        if (num2 == 0)
            cout << "Cannot divide by zero";
        else
            cout << num1 << " / " << num2 << " = " << num1 / num2;
        break;

    default:
        cout << "Invalid operator";
        break;
    }

    return 0;
}
