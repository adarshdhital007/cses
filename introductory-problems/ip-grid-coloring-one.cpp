#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

void solve() {
  int n;
  int m;
  cin >> n >> m;

  for (int i = 0; i < n; i++) {
    string s;
    cin >> s;

    for (int j = 0; j < m; j++) {
      char a = (i + j) % 2 ? 'C' : 'A';
      char b = (i + j) % 2 ? 'D' : 'B';
      s[j] = (s[j] == a) ? b : a;
    }

    cout << s << "\n";
  }
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  solve();

  return 0;
}
