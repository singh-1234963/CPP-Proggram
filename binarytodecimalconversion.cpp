#include<iostream>
using namespace std;

int binarytodecimal(int binnum) {
    int ans = 0, pow = 1;
    while (binnum > 0) {
        int rem = binnum % 10;  // ✅ Corrected line
        binnum /= 10;
        ans += (rem * pow);
        pow *= 2;
    }
    return ans;
}

int main() {
    int n;
    cout << "Enter the number: ";
    cin >> n;
    cout << "binary to decimal conversion:"<<binarytodecimal(n) ;
    return 0;
}