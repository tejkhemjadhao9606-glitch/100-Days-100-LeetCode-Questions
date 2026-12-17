
#include <iostream>
using namespace std;

// Question: Count the trailing zeroes in n!

int trailingZeroes(int n) {
    int answer = 0;

    while (n >= 5) {
        n = n / 5;
        answer = answer + n;
    }

    return answer;
}

int main() {
    int n;

    cout << "Enter n: ";
    cin >> n;

    cout << "Trailing zeroes: " << trailingZeroes(n) << endl;

    return 0;
}
