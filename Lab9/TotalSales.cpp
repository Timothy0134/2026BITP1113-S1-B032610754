#include <iostream>
#include <string>
using namespace std;

// declare the size declarator for array as constant
const int PERSON = 3, MONTH = 4;

int main() {
    string name[PERSON];        // declare 1D array to store salesperson name
    int sales[PERSON][MONTH];   // declare 2D array to store salesperson sales
    int total;                  // declare variable to store total sales

    // Input elements for name and sales arrays
    for (int row = 0; row < PERSON; row++) {
        cout << "Salesperson Name: ";
        getline(cin, name[row]); // receive name

        for (int col = 0; col < MONTH; col++) {
            cout << "Sales Month " << col + 1 << ": ";
            cin >> sales[row][col]; // receive sales
        }
        cout << endl;

        // clear newline character from the input buffer
        cin.ignore();
    }

    // Calculate and display total sales for each salesperson
    cout << "-----SUMMARY-----\n";
    for (int row = 0; row < PERSON; row++) {
        cout << "Total sales (" << name[row] << ") is ";
        total = 0; // reset total to zero for each salesperson

        for (int col = 0; col < MONTH; col++) {
            total += sales[row][col];
        }
        cout << total << endl;
    }

    return 0;
}