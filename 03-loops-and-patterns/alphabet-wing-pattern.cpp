#include <iostream>
using namespace std;

void printPattern(int rows) {
    for (int i = rows; i > 0; --i) {
        for (int j = 1; j <= i; ++j) {
            cout << char('A' + j- 1) << ' ';
        }
        for (int k = 2 * (rows - i) - 1; k > 0; --k) {
            cout << ' '<<' ';
            
        }
        for (int l = i; l > 0; --l) {
            if (l != rows) {
                cout << char('A' + l - 1) << ' ';
            }
        }
        cout << endl;
    }
}

int main() {

    int rows = 7;

    
    printPattern(rows);

    return 0;
}
