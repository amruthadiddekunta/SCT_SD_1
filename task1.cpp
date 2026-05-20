#include <iostream>
using namespace std;

int main() {
    double temp, result;
    char from, to;

    cout << "Enter temperature value: ";
    cin >> temp;

    cout << "Convert from (C/F/K): ";
    cin >> from;

    cout << "Convert to (C/F/K): ";
    cin >> to;

    // Same unit
    if (from == to) {
        result = temp;
    }

    // Celsius conversions
    else if (from == 'C' && to == 'F') {
        result = (temp * 9 / 5) + 32;
    }
    else if (from == 'C' && to == 'K') {
        result = temp + 273.15;
    }

    // Fahrenheit conversions
    else if (from == 'F' && to == 'C') {
        result = (temp - 32) * 5 / 9;
    }
    else if (from == 'F' && to == 'K') {
        result = (temp - 32) * 5 / 9 + 273.15;
    }

    // Kelvin conversions
    else if (from == 'K' && to == 'C') {
        result = temp - 273.15;
    }
    else if (from == 'K' && to == 'F') {
        result = (temp - 273.15) * 9 / 5 + 32;
    }

    else {
        cout << "Invalid input!";
        return 0;
    }

    cout << "Converted Temperature = " << result << endl;

    return 0;
}