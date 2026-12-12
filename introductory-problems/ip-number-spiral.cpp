#include <bits/stdc++.h>
using namespace std;

int main() {
  int t;
  cin >> t;

  while (t--) {
    long long y, x;
    cin >> y >> x;

    long long L = max(y, x);
    long long ans;

    if (L % 2 == 0) {
      if (y == L) {
        ans = L * L - x + 1;
      } else {
        ans = (L - 1) * (L - 1) + y;
      }
    } else {
      if (x == L) {
        ans = L * L - y + 1;
      } else {
        ans = (L - 1) * (L - 1) + x;
      }
    }
    cout << ans << "\n";
  }
  return 0;
}
