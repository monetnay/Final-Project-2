/*
Program Name: Small World
Purpose: Extend programming functionality and experience
Author: [Monet Johnson]
Date Last Modified: [06/26/2026]
*/

#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

int main() {
    // Constant for the number of salsa types
    const int NUM_TYPES = 5;

    // Array of strings initialized with salsa names
    string salsaNames[NUM_TYPES] = {"mild", "medium", "sweet", "hot", "zesty"};

    // Parallel array of integers to hold jar sales
    int jarsSold[NUM_TYPES];

    // Total accumulator variable
    int totalSales = 0;

    // Prompt the user for input with data validation
    cout << "Enter the number of jars sold during the past month for each salsa type.\n";
    cout << "----------------------------------------------------------------------\n";
    
    for (int i = 0; i < NUM_TYPES; i++) {
        cout << "Jars sold for " << salsaNames[i] << ": ";
        cin >> jarsSold[i];

        // Input validation loop to reject negative numbers
        while (jarsSold[i] < 0) {
            cout << "Invalid input. Jars sold cannot be negative.\n";
            cout << "Please re-enter jars sold for " << salsaNames[i] << ": ";
            cin >> jarsSold[i];
        }

        // Add to total sales counter
        totalSales += jarsSold[i];
    }

    // Determine the highest and lowest selling products
    int highestIndex = 0;
    int lowestIndex = 0;

    for (int i = 1; i < NUM_TYPES; i++) {
        if (jarsSold[i] > jarsSold[highestIndex]) {
            highestIndex = i;
        }
        if (jarsSold[i] < jarsSold[lowestIndex]) {
            lowestIndex = i;
        }
    }

    // Generate the sales report
    cout << "\n\n     SALES REPORT     \n";
    cout << "======================\n";
    cout << left << setw(12) << "Salsa Type" << "Jars Sold\n";
    cout << "----------------------\n";
    
    for (int i = 0; i < NUM_TYPES; i++) {
        cout << left << setw(12) << salsaNames[i] << jarsSold[i] << "\n";
    }
    
    cout << "----------------------\n";
    cout << left << setw(12) << "Total Sales:" << totalSales << "\n\n";
    cout << "Highest Selling Salsa: " << salsaNames[highestIndex] << " (" << jarsSold[highestIndex] << " jars)\n";
    cout << "Lowest Selling Salsa:  " << salsaNames[lowestIndex] << " (" << jarsSold[lowestIndex] << " jars)\n";

    return 0;
}
