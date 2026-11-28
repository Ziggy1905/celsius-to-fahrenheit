// Name: Abass Fuad Olabisi
// Matric No: 250113001
// Task: Convert a temperature from Celsius to Fahrenheit using double

#include <iostream>
using namespace std;

int main() {
    double celsius, fahrenheit;

    cout << "Name: Abass Fuad Olabisi" << endl;
    cout << "Matric No: 250113001" << endl;
    cout << "Enter temperature in Celsius: ";
    cin >> celsius;

    fahrenheit = (celsius * 9.0 / 5.0) + 32.0;

    cout << celsius << " C = " << fahrenheit << " F" << endl;
    return 0;
}
