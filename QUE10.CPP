#include <iostream>
using namespace std;

int main() {
    double voltage;

    cout << "Enter voltage: ";
    cin >> voltage;

    while(voltage >= 12) {
        cout << "Enter voltage: ";
        cin >> voltage;
    }

    cout << "Battery voltage low. Recharge required.";

    return 0;
}