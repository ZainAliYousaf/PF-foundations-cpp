#include <iostream>
using namespace std;

// Function to calculate the factorial of a number
int factorial(int num) {
	int value=1;
    if ( num == 1) {
        return 1;
    } else {
    	for(int i=1;i<=num;i++){
        value*=i;
    }
}
return value;
}

int main() {
    int n;

    // Input the value of n
    cout << "Enter the value of n: ";
    cin >> n;

    // Calculate and display the sum of the factorial of odd numbers
    int sum = 0;
    for (int i = 1; i <= n; i += 2) {
        sum += factorial(i);
    }

    // Display the result
    cout << "Sum of the factorial of odd series up to " << n << ": " << sum << endl;

    return 0;
}

		


