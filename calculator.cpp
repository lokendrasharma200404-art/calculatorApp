#include<iostream>
#include<cmath>
using namespace std;

double add(double a, double b) { return a + b; }
double sub(double a, double b) { return a - b; }
double mul(double a, double b) { return a * b; }

double divi(double a, double b) {
    if(b == 0) {
        cout << "Error!";
        return 0;
    }
    return a / b;
}

double power(double a, double b) {
    return pow(a, b);
}

int main() {

    int choice;
    double num1, num2;

    do {
        cout << "\n--- Calculator ---";
        cout << "\n1. Add\n2. Subtract\n3. Multiply\n4. Divide\n5. Power\n6. Exit";
        cout << "\nEnter choice: ";
        cin >> choice;

        if(choice == 6) break;

        cout << "Enter numbers: ";
        cin >> num1 >> num2;

        switch(choice) {
            case 1: cout << add(num1, num2); break;
            case 2: cout << sub(num1, num2); break;
            case 3: cout << mul(num1, num2); break;
            case 4: cout << divi(num1, num2); break;
            case 5: cout << power(num1, num2); break;
            default: cout << "Invalid!";
        }

    } while(true);

    return 0;
}
