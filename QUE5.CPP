#include <iostream>
using namespace std;

int main()
{ // V = Voltage
    // I = Current
    // P = Power
    // T = Time
    // R = Resistance
    // E = Energy

    int choice;
    double V, I, P, T, R, E;

    cout << "===== POWER RATING MENU =====" << endl;
    cout << "1. Calculate DC Power" << endl;
    cout << "2. Calculate Resistance (Ohm's Law)" << endl;
    cout << "3. Calculate Energy Consumption" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    switch(choice)
    {
        case 1:
            cout << "Enter Voltage (V): ";
            cin >> V;

            cout << "Enter Current (A): ";
            cin >> I;

            P = V * I;

            cout << "DC Power = " << P << " W" << endl;
            break;

        case 2:
            cout << "Enter Voltage (V): ";
            cin >> V;

            cout << "Enter Current (A): ";
            cin >> I;

            R = V / I;

            cout << "Resistance = " << R << " Ohms" << endl;
            break;

        case 3:
            cout << "Enter Power (W): ";
            cin >> P;

            cout << "Enter Time (h): ";
            cin >> T;

            E = P * T;

            cout << "Energy Consumption = " << E << " Wh" << endl;
            break;

        default:
            cout << "Invalid selection!" << endl;
    }

    return 0;
}