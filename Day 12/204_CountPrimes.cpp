#include <iostream>
#include <vector>
using namespace std;

int countPrimes(int n) {
    if (n <= 2) {
        return 0;
    }

    vector<bool> isPrime(n, true);

    isPrime[0] = false;
    isPrime[1] = false;

    int count = 0;

    for (int i = 2; i < n; i++) {
        if (isPrime[i] == true) {
            for (int j = i * 2; j < n; j = j + i) {
                isPrime[j] = false;
            }
        }
    }

    for (int i = 2; i < n; i++) {
        if (isPrime[i] == true) {
            count++;
        }
    }

    return count;
}

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    cout << "Count of primes: " << countPrimes(n);

    return 0;
}