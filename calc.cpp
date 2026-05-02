#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int choice;
    double a, b;

    do {
        cout << "\n--- Calculator ---\n";
        cout << "1. Add\n2. Subtract\n3. Multiply\n4. Divide\n";
        cout << "5. Power\n6. Square Root\n0. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice >= 1 && choice <= 5) {
            cout << "Enter two numbers: ";
            cin >> a >> b;
        }

        switch(choice) {
            case 1:
                cout << "Result: " << a + b;
                break;
            case 2:
                cout << "Result: " << a - b;
                break;
            case 3:
                cout << "Result: " << a * b;
                break;
            case 4:
                if (b != 0)
                    cout << "Result: " << a / b;
                else
                    cout << "Error! Division by zero.";
                break;
            case 5:
                cout << "Result: " << pow(a, b);
                break;
            case 6:
                cout << "Enter number: ";
                cin >> a;
                cout << "Result: " << sqrt(a);
                break;
            case 0:
                cout << "Exiting...";
                break;
            default:
                cout << "Invalid choice!";
        }

    } while(choice != 0);

    return 0;
}