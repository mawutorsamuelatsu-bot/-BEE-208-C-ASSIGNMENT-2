#include <iostream>
using namespace std;

int main()
{
    double temp, total = 0, average;
    int count = 0;

    for(int i = 1; i <= 10; i++)
    {
        cout << "Enter temperature reading " << i << ": ";
        cin >> temp;

        if(temp < 0)
        {
            cout << "Invalid reading skipped." << endl;
            continue;
        }

        total += temp;
        count++;
    }

    if(count > 0)
    {
        average = total / count;
        cout << "Average Temperature = " << average << " °C" << endl;
    }
    else
    {
        cout << "No valid readings entered." << endl;
    }

    return 0;
}