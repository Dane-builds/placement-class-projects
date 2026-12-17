#include <iostream>
using namespace std;

int main() {
    double firstNumber, secondNumber;

    cout << "Enter the first number: ";
    cin >> firstNumber;

    cout << "Enter the second number: ";
    cin >> secondNumber;

    cout << "Addition:       " << firstNumber + secondNumber << endl;
    cout << "Subtraction:    " << firstNumber - secondNumber << endl;
    cout << "Multiplication: " << firstNumber * secondNumber << endl;

    if (secondNumber != 0) {
        cout << "Division:       " << firstNumber / secondNumber << endl;
    } else {
        cout << "Division:       Cannot divide by zero." << endl;
    }
    int modres = (int)firstNumber % (int)secondNumber;
    cout << "Modulus:        " << modres << endl;

    return 0;
}