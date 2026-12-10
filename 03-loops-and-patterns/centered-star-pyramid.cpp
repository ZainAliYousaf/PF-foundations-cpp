#include <iostream>

using namespace std;

int main() {
    int rows;

    // Get the number of rows for the pyramid from the user
    cout << "Enter the number of rows for the pyramid: ";
    cin >> rows;

    // Print the pyramid of stars
    for (int i = 1; i <= rows; ++i) {
        // Print spaces
        for (int space = 1; space <= rows - i; ++space) {
            cout << " ";
        }

        // Print stars
        for (int star = 1; star <= 2 * i - 1; ++star) {
            cout << "*";
        }

        cout << endl;
    }

    return 0;
}

