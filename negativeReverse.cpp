#include <iostream>
using namespace std;

int reverse(int num) {
    int rev = 0;

    int sign = 1;
    if (num < 0) {
        sign = -1;
        num = sign*num;   // make num positive
    }

    while (num > 0) {
        int digit = num % 10;
        rev = rev * 10 + digit;
        num = num / 10;
    }

    return rev * sign; // restore sign
}

int main() {
    int n;
    cout << "Enter num for reversing:";
    cin >> n;

    int result = reverse(n);
    cout << "Reversed: " << result << endl;
    return 0;
}
