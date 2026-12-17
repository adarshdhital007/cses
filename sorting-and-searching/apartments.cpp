#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

void solve() {
  int n, k, m;
  cin >> n >> m >> k;

  vector<int> applicants(n);
  vector<int> apartments(m);
  for (int i = 0; i < n; i++) {
    cin >> applicants[i];
  }
  for (int i = 0; i < m; i++) {
    cin >> apartments[i];
  }

  sort(applicants.begin(), applicants.end());
  sort(apartments.begin(), apartments.end());

  int i = 0, j = 0, cnt = 0;
  while (i < n && j < m) {
    if (abs(applicants[i] - apartments[j]) <= k) {
      cnt++;
      i++;
      j++;
    } else if (applicants[i] < apartments[j]) {
      i++;
    } else {
      j++;
    }
  }
  cout << cnt;
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  solve();

  return 0;
}
