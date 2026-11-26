#include <iostream>
using namespace std;

void getInput(int& pop, int& births, int& deaths, int& years);

int main() {
    int pop, births, deaths, years;

    getInput(pop, births, deaths, years);

    double B = static_cast<double>(births) / pop;
    double D = static_cast<double>(deaths) / pop;

    double currentPop = pop;

    cout << endl;

    for (int i = 1; i <= years; i++) {
        currentPop = currentPop * (1 + B) * (1 - D);

        cout << "Projected population for Year " << i << " is " << static_cast<int>(currentPop) << endl;
    }

    return 0;
}

void getInput(int& pop, int& births, int& deaths, int& years) {
    cout << "Enter size of a population (Minimum 2): ";
    cin >> pop;
    while (pop < 2) {
        cout << "Invalid Population." << endl;
        cout << "Enter size of a population (Minimum 2): ";
        cin >> pop;
    }

    cout << "Enter approximate number of births (Annually): ";
    cin >> births;

    cout << "Enter approximate number of deaths (Annually): ";
    cin >> deaths;

    cout << "Enter number of projected years (Minimum 1): ";
    cin >> years;
    while (years < 1) {
        cout << "Invalid Year." << endl;
        cout << "Enter number of projected years (Minimum 1): ";
        cin >> years;
    }
}
