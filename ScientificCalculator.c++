#include <iostream>
#include <cmath>

using namespace std;

void showMenu() {
    cout << "\nScientific Calculator for Multiple operation\n";
    cout << "1.Addition\n";
    cout << "2.Subtraction\n";
    cout << "3.Multiplication\n";
    cout << "4.Division\n";
    cout << "5.Exit the program\n";
    cout << "Choose your number: ";
}

void performAddition() {
    double a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    cout << "Your answer is: " << a + b << endl;
}

void performSubtraction() {
    double a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    cout << "Your answer is: " << a - b << endl;
}

void performMultiplication() {
    double a, b;
    cout << "Enter the first and second number: ";
    cin >> a >> b;
    cout << "Answer is: " << a * b << endl;
}

void performDivision() {
    double a, b;
    cout << "Enter the first and second number: ";
    cin >> a >> b;
    cout << "Answer is: " << a / b << endl;
}

int main() {
    int choice;
    do {
        showMenu();
        cin >> choice;

        switch (choice) {
        case 1:
            performAddition();
            break;
        case 2:
            performSubtraction();
            break;
        case 3:
            performMultiplication();
            break;
        case 4:
            performDivision();
            break;
        case 5:
            cout << "Goodbye !\n";
            break;
        default:
            cout << "Invalid Option. Please try again.\n";
            break;
        }
    } while (choice != 5);

    return 0;
}