#include <iostream>

using namespace std;

int main() {
    const int size = 5; // You can change the size as needed

    // Declare and initialize the arrays
    int student_rollno[size] = {101, 102, 103, 104, 105};
    int student_marks[size] = {85, 92, 78, 95, 89};

    // Initialize variables to track maximum marks and corresponding roll number
    int maxMarks = student_marks[0];
    int maxRollNo = student_rollno[0];

    // Iterate through the arrays to find the maximum marks and corresponding roll number
    for (int i = 1; i < size; ++i) {
        if (student_marks[i] > maxMarks) {
            maxMarks = student_marks[i];
            maxRollNo = student_rollno[i];
        }
    }

    // Print the roll number of the student with maximum marks
    cout << "Roll No of Student with Maximum Marks: " << maxRollNo << endl;

    return 0;
}

