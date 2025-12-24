#include <iostream>
using namespace std;

int main() {
    int choice;
    float value, result;

    do {
        cout << "\n===== TEMPERATURE CONVERTER =====\n";
        cout << "1. Celsius to Fahrenheit\n";
        cout << "2. Celsius to Kelvin\n";
        cout << "3. Fahrenheit to Celsius\n";
        cout << "4. Fahrenheit to Kelvin\n";
        cout << "5. Kelvin to Celsius\n";
        cout << "6. Kelvin to Fahrenheit\n";
        cout << "7. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice >= 1 && choice <= 6) {
            cout << "Enter temperature value: ";
            cin >> value;
        }

        switch (choice) {
            case 1:
                result = (value * 9 / 5) + 32;
                cout << "Temperature in Fahrenheit: " << result << endl;
                break;

            case 2:
                result = value + 273.15;
                cout << "Temperature in Kelvin: " << result << endl;
                break;

            case 3:
                result = (value - 32) * 5 / 9;
                cout << "Temperature in Celsius: " << result << endl;
                break;

            case 4:
                result = ((value - 32) * 5 / 9) + 273.15;
                cout << "Temperature in Kelvin: " << result << endl;
                break;

            case 5:
                result = value - 273.15;
                cout << "Temperature in Celsius: " << result << endl;
                break;

            case 6:
                result = ((value - 273.15) * 9 / 5) + 32;
                cout << "Temperature in Fahrenheit: " << result << endl;
                break;

            case 7:
                cout << "Exiting program." << endl;
                break;

            default:
                cout << "Invalid choice! Please try again." << endl;
        }

    } while (choice != 7);

    return 0;
}
