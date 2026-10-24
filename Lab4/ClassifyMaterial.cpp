#include <iostream>
using namespace std;

int main()
{
    double length;
    int type;

    cout << "Enter rejected length (cm): ";
    cin >> length;

    if (length <= 0)
    {
        cout << "Invalid Length" << endl;
    }
    else
    {
        if (length <= 30)
        {
            type = 1;
        }
        else if (length <= 50)
        {
            type = 2;
        }
        else if (length <= 70)
        {
            type = 3;
        }
        else
        {
            type = 4;
        }

        switch (type)
        {
        case 1:
            cout << "Type 1" << endl;
            cout << "Approved to export" << endl;
            break;

        case 2:
            cout << "Type 2" << endl;
            cout << "Repair material" << endl;
            break;

        case 3:
            cout << "Type 3" << endl;
            cout << "Open selling" << endl;
            break;

        case 4:
            cout << "Type 4" << endl;
            cout << "Recycle to community" << endl;
            break;
        }
    }

    return 0;
}