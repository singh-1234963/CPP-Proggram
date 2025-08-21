#include <iostream>
using namespace std;

int main() {
    char ch = 'A'; // Starting letter

    for (int i = 0; i < 3; i++) { // Rows
        for (int j = 0; j < 3; j++) { // Columns
            cout << ch << " ";
            ch++; // Move to next letter
        }
        cout << endl; // Next row
    }

    return 0;
}

