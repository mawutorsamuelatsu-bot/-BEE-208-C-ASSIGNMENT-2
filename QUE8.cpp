#include <iostream>
using namespace std;

int main()
{
    double current;
    int safe = 0, unsafe = 0;

    cout << "Enter 8 current readings:" << endl;

    for(int i = 1; i <= 8; i++)
    {
        cout << "Reading " << i << ": ";
        cin >> current;

        if(current <= 10)
        {
            cout << "Safe current reading" << endl;
            safe++;
        }
        else
        {
            cout << "Unsafe current reading" << endl;
            unsafe++;
        }
    }

    cout << "\nTotal Safe Readings = " << safe << endl;
    cout << "Total Unsafe Readings = " << unsafe << endl;

    return 0;
}