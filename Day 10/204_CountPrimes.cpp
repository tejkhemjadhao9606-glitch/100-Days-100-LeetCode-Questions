#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;

    cout << "Enter a number: ";
    cin >> n;

    if (n <= 2) {
        cout << "Count of prime numbers: 0" << endl;
        return 0;
    }

    vector<bool> isPrime(n, true);

    isPrime[0] = false;
    isPrime[1] = false;

    for (int i = 2; i * i < n; i++) {
        if (isPrime[i]) {
            for (int j = i * i; j < n; j += i) {
                isPrime[j] = false;
            }
        }
    }

    int count = 0;

    for (int i = 2; i < n; i++) {
        if (isPrime[i]) {
            count++;
        }
    }

    cout << "Count of prime numbers: " << count << endl;

    return 0;
}

/*
Example calculation:

Input:
n = 10

Initially:
0 1 2 3 4 5 6 7 8 9

Mark 0 and 1 as not prime.

Check i = 2:
Multiples starting from 2 * 2 = 4:
Mark 4, 6, 8 as not prime.

Check i = 3:
Multiples starting from 3 * 3 = 9:
Mark 9 as not prime.
6 was already marked.

Now the prime numbers are:
2, 3, 5, 7

Counting:
2 -> count = 1
3 -> count = 2
5 -> count = 3
7 -> count = 4

Output:
Count of prime numbers: 4

Important concepts:

1. vector<bool> isPrime(n, true);
   Creates n Boolean values, initially true.

2. isPrime[0] = false;
   0 is not prime.

3. isPrime[1] = false;
   1 is not prime.

4. j += i;
   Moves to the next multiple of i.

5. j = i * i;
   Starts marking from i squared because smaller
   multiples were already handled.

6. if (isPrime[i]);
   Processes only numbers still considered prime.

7. count++;
   Increases the count for every prime number found.

8. i * i < n;
   Stops marking when i squared reaches or exceeds n.
*/