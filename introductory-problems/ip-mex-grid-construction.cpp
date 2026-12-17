#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

void solve() {
  int n;
  cin >> n;
  vector<vector<int>> g(n, vector<int>(n));
  // for (int i = 0; i < n; i++) {
  //   for (int j = 0; j < n; j++) {
  //     unordered_set<int> seen;
  //     for (int k = 0; k < j; k++) // left
  //       seen.insert(g[i][k]);
  //     for (int k = 0; k < i; k++) // above
  //       seen.insert(g[k][j]);
  //
  //     int m = 0;
  //     while (seen.count(m))
  //       m++;
  //     g[i][j] = m;
  //   }
  // }
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++)
      // cout << g[i][j] << " ";
      cout << (i ^ j) << " ";
    cout << endl;
  }
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  solve();

  return 0;
}
