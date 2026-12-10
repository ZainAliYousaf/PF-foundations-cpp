#include <iostream>

using namespace std;

int main() {
    const int size = 5;  // You can change the size as needed

    // Initialize the first array
    int originalArray[size] = {1, 2, 3, 4, 5};

    // Declare and initialize the second array
    int reversedArray[size];

    // Copy values from the original array to the reversed array in reverse order
    for (int i = 0; i < size; ++i) {
        reversedArray[i] = originalArray[size - 1 - i];
    }

    // Display the original array
    cout << "Original Array: ";
    for (int i = 0; i < size; ++i) {
        cout << originalArray[i] << " ";
    }

    cout << endl;

    // Display the reversed array
    cout << "Reversed Array: ";
    for (int i = 0; i < size; ++i) {
        cout << reversedArray[i] << " ";
    }

    cout << endl;

    return 0;
}

