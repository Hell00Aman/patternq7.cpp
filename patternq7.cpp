#include<bits/stdc++.h>
using namespace std;

// Function to print a pyramid/star triangle pattern
void print7(int n) {
    // Outer loop → controls number of rows
    for(int i = 0; i < n; i++) {

        // Print leading spaces (before stars)
        for(int j = 0; j < n - i - 1; j++) {
            cout << " ";
        }

        // Print stars (in odd counts: 1, 3, 5, ...)
        for(int j = 0; j < 2 * i + 1; j++) {
            cout << "*";
        }

        // Print trailing spaces (after stars, same as before)
        for(int j = 0; j < n - i - 1; j++) {
            cout << " ";
        }

        // Move to the next line after each row
        cout << endl;
    }
}

int main() {
    int n;
    cin >> n;       // Take input for number of rows
    print7(n);      // Call the function to print the pyramid
    return 0;
}
