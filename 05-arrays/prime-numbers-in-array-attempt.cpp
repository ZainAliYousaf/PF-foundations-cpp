#include <iostream>
using namespace std;

// Function to check if a number is prime
//bool isPrime(int num) {
//    if (num <= 1) {
//        return false;
//    }
//
//    for (int i = 2; i * i <= num; ++i) {
//        if (num % i == 0) {
//            return false;
//        }
//    }
//
//    return true;
//}

int main() {
    const int size = 10;
    int numbers[size];
    int prime;

    // Input from the user
    std::cout << "Enter " << size << " numbers:\n";
    for (int i = 0; i < size; ++i) {
        cout << "Enter number " << i + 1 << ": ";
        cin >> numbers[i];
        int count=2; int divider=0;
       while(count<numbers[i]){
	   if(numbers[i]%count==0){
		divider++;
	}
	count++;
}
if(divider==0){
prime=numbers[i];
}
}
cout<<"The prime numbers are :"<<prime<<" ";
}

    // Finding and printing prime numbers
//    std::cout << "Prime numbers in the array are: ";
//    for (int i = 0; i < size; ++i) {
//        if (isPrime(numbers[i])) {
//            std::cout << numbers[i] << " ";
//        }
//    }
//
//    std::cout << std::endl;
//
//    return 0;
//}



