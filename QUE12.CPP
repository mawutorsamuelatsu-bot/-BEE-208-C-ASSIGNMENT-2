#include <iostream>
using namespace std;

int main()
{
    int choice;

    // V = Voltage
    // I = Current
    // P = Power
    // T = Time
    // R = Resistance
    // E = Energy

    double V, I, P, T, R, E;

    do
    {
        cout << "\n===== ELECTRICAL CALCULATOR =====" << endl;
        cout << "1. Calculate Power" << endl;
        cout << "2. Calculate Resistance" << endl;
        cout << "3. Calculate Energy" << endl;
        cout << "4. Exit" << endl;
        cout << "Enter choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                cout << "Enter Voltage (V): ";
                cin >> V;

                cout << "Enter Current (A): ";
                cin >> I;

                P = V * I;

                cout << "Power = " << P << " W" << endl;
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

                cout << "Energy = " << E << " Wh" << endl;
                break;

            case 4:
                cout << "Program terminated." << endl;
                break;

            default:
                cout << "Invalid choice!" << endl;
        }

    } while(choice != 4);

    return 0;
}