#include <vector>
#include <iostream>

using namespace std;

int main() {

  int n;
  vector<int> arr;
  int minCount;

  cin >> n;

  for (int i = 0; i < n; i++) {
    int temp;
    cin >> temp;

    arr.push_back(temp);
  }

  for (int i = 0; i < n - 1; i++) {
    if (!(arr[i] <= arr[i+1])) {
      int difference = arr[i] - arr[i+1];
      minCount += difference;
      arr[i+1] += difference;

      cout << "Diff: " + to_string(difference) << endl;
      cout << "Min count: " + to_string(minCount) << endl;
      cout << "Changed arr + 1: " + to_string(arr[i+1]) << endl;
      cout << "" << endl;
    }
  }

  cout << minCount << endl;
  return 0;
}
