#include <iostream>
using namespace std;

int main() {
    double current = 0;

    while(current <= 10) {
        cout << "Enter current: ";
        cin >> current;

        if(current <= 10)
            cout << "Safe current reading\n";
    }

    cout << "Overcurrent detected. Monitoring stopped.";

    return 0;
}