// Part A - Sentinel-Controlled Loop Statistics Program
// Author:  Ethan Bradley
// Keeps asking the user for numbers and tracks the stats along the way.
// Once they enter 299, the loop stops and the results are displayed.

#include <iostream>
#include <iomanip>
using namespace std;

int main()
{
    // 299 is the value that tells the program to stop collecting numbers
    const int SENTINEL = 299;

    int    number     = 0;
    int    sum        = 0;
    int    count      = 0;
    int    smallest   = 0;
    int    largest    = 0;
    double average    = 0.0;
    bool   firstValue = true;   // used to set smallest and largest from the first number entered

    // Get the first number before the loop starts
    cout << "Enter an integer value (" << SENTINEL << " to quit): ";
    cin >> number;

    // Keep looping as long as the user hasn't entered the sentinel value
    while (number != SENTINEL)
    {
        sum += number;
        count++;

        // On the first number, set both smallest and largest to that value.
        // From there, just update them if a new number beats the current one.
        if (firstValue)
        {
            smallest   = number;
            largest    = number;
            firstValue = false;
        }
        else
        {
            if (number < smallest)
                smallest = number;
            if (number > largest)
                largest = number;
        }

        // Ask for the next number
        cout << "Enter an integer value (" << SENTINEL << " to quit): ";
        cin >> number;
    }

    // Divide as a double so the average can show a decimal place
    average = static_cast<double>(sum) / count;

    cout << "\n================================================" << endl;
    cout << "             STATISTICS REPORT                  " << endl;
    cout << "================================================" << endl;
    cout << "Numbers entered  : " << count              << endl;
    cout << "Sum              : " << sum                << endl;
    cout << fixed << setprecision(2);
    cout << "Average          : " << average            << endl;
    cout << "Largest value    : " << largest            << endl;
    cout << "Smallest value   : " << smallest           << endl;
    cout << "================================================" << endl;

    return 0;
}
