#include <iostream>

using namespace std;

int main() {
    long n;
    long currentSum = 0; 

    cin >> n;

    long expectedSum = (n * (n + 1)) / 2;

    for (int i = 0; i < n - 1; i++) {
        long temp;
        cin >> temp;
        currentSum += temp;
    }

    cout << expectedSum - currentSum << " ";

    return 0;
}