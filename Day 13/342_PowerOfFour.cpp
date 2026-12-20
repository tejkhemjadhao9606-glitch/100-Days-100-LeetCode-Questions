#include <iostream>
using namespace std;

bool isPowerOfFour(int n) {

    while (n > 0 && n % 4 == 0) {
        n = n / 4;
    }

    if (n == 1) {
        return true;
    }
    else {
        return false;
    }
}

int main() {

    int n;

    cout << "Enter a number: ";
    cin >> n;

    if (isPowerOfFour(n)) {
        cout << "It is a power of four";
    }
    else {
        cout << "It is not a power of four";
    }

    return 0;
}

/*
Mathematical example:

n = 64

64 / 4 = 16
16 / 4 = 4
4 / 4 = 1

Final n = 1

Therefore, 64 is a power of four.
*/