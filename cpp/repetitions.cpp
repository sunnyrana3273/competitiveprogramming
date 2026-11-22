#include <string>
#include <iostream>

using namespace std;

int main() {
  string sequence;

  cin >> sequence;

  int maxLen = 1;
  char currLetter = sequence[0];
  int currLen = 1;
  
  for (int i = 0; i < sequence.length() - 1; i++) {
    if (sequence[i + 1] == currLetter) {
      currLen++;
    } else {
      currLen = 1;
      currLetter = sequence[i + 1];
    }

    if (currLen > maxLen) {
      maxLen = currLen;
    }
  }

  cout << maxLen << endl;
  return 0;
}
