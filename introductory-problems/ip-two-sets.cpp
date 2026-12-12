#include <bits/stdc++.h>
using namespace std;

int main() {
  int n;
  cin >> n;

  long long total = 1LL * n * (n + 1) / 2;

  if (total % 2 != 0) {
    cout << "NO\n";
  } else {
    long long target = total / 2;
    vector<int> first;
    vector<int> second;

    for (int i = n; i >= 1; i--) {
      if (i <= target) {
        first.push_back(i);
        target -= i;
      } else {
        second.push_back(i);
      }
    }

    cout << "YES\n";

    cout << first.size() << "\n";
    for (int x : first) {
      cout << x << " ";
    }

    cout << "\n";

    cout << second.size() << "\n";
    for (int x : second) {
      cout << x << " ";
    }
  }
}
