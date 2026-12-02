// Exercise 9 - Part 1
// Tool crib log using a for loop (runs exactly 5 times)

#include <iostream>   // cin, cout
#include <string>     // string, getline
using namespace std;

int main()
{
    // Variables to hold one entry at a time
    string toolName, dateOut, person;

    // Loop runs 5 times: i = 1, 2, 3, 4, 5
    for (int i = 1; i <= 5; i++)
    {
        cout << "Entry " << i << " of 5" << endl;

        // getline reads the whole line, so names with spaces work
        cout << "Tool name: ";
        getline(cin, toolName);

        cout << "Date taken out: ";
        getline(cin, dateOut);

        cout << "Person responsible: ";
        getline(cin, person);

        // Print the entry back to the screen
        cout << endl << "Tool:   " << toolName << endl;
        cout << "Date:   " << dateOut << endl;
        cout << "Person: " << person << endl << endl;
    }

    cout << "All 5 entries complete." << endl;
    return 0;   // 0 means the program ended normally
}