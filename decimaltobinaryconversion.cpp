#include<iostream>
using namespace std;

int decimaltobinary(int decnum) {
    int ans = 0, pow = 1;
    while (decnum > 0) {
        int rem = decnum % 2;  // ✅ Corrected line
        decnum /= 2;
        ans += (rem * pow);
        pow *= 10;
    }
    return ans;
}

int main() {
    int n;
    cout << "Enter the number: ";
    cin >> n;
    cout << "Decimal to binary conversion:"<<decimaltobinary(n) ;
    return 0;
}
