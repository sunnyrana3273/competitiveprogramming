#include <vector>
#include <iostream>

using namespace std;

int main() {

  int n;
  vector<long> arr;
  long minCount = 0;

  cin >> n;

  for (int i = 0; i < n; i++) {
    int temp;
    cin >> temp;

    arr.push_back(temp);
  }

  for (int i = 0; i < n - 1; i++) {
    if (!(arr[i] <= arr[i+1])) {
      long difference = arr[i] - arr[i+1];
      minCount += difference;
      arr[i+1] += difference;
    }
  }

  cout << minCount << endl;
  return 0;
}
