#include <iostream>

using namespace std;

void weird(long n) {
    cout << n << " ";

    while (n != 1) {
        if (n % 2 == 0) {
            n = n/2;
        } else {
            n = 3 * n + 1;
        }
        cout << n << " ";
    }
}

int main() {
    long n;
    cin >> n;

    weird(n);

    return 0;
}