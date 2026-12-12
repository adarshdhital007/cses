#include <bits/stdc++.h>
using namespace std;

int main() {
  string t;
  cin >> t;

  int freq[26] = {0};
  for (auto ch : t) {
    freq[ch - 'A']++;
  }

  int odd_count = 0;
  for (int i = 0; i < 26; i++) {
    if (freq[i] % 2 != 0) {
      odd_count++;
    }
  }

  if (odd_count > 1) {
    cout << "NO SOLUTION\n";
    return 0;
  }

  string left = "";
  string middle = "";

  for (int i = 0; i < 26; i++) {
    char ch = 'A' + i;
    if (freq[i] % 2 != 0) {
      middle.append(freq[i], ch);
    } else {
      left.append(freq[i] / 2, ch);
    }
  }

  string right = left;
  reverse(right.begin(), right.end());

  cout << left << middle << right << '\n';
  return 0;
}
