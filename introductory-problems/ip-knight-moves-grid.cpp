#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

void solve() {
  int n;
  cin >> n;

  vector<vector<int>> d(n, vector<int>(n, -1));

  int dx[] = {1, 2, 2, 1, -1, -2, -2, -1};
  int dy[] = {2, 1, -1, -2, -2, -1, 1, 2};

  queue<pair<int, int>> q;
  d[0][0] = 0;
  q.push({0, 0});

  while (!q.empty()) {
    auto [x, y] = q.front();
    q.pop();
    for (int k = 0; k < 8; k++) {
      int nx = x + dx[k], ny = y + dy[k];
      if (nx >= 0 and ny >= 0 && nx < n && ny < n && d[nx][ny] == -1) {
        d[nx][ny] = d[x][y] + 1;
        q.push({nx, ny});
      }
    }
  }

  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
      cout << d[i][j] << " ";
    }
    cout << endl;
  }
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  solve();

  return 0;
}
