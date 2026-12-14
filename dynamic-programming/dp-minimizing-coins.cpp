#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

void solve() {
  int n, x;
  if (!(cin >> n >> x))
    return;

  vector<int> coins(n);
  for (int i = 0; i < n; i++) {
    cin >> coins[i];
  }

  const int INF = x + 1;
  vector<int> dp(x + 1, INF);
  dp[0] = 0;

  for (int target = 1; target <= x; target++) {
    for (int coin : coins) {
      if (target - coin >= 0 && dp[target - coin] != INF) {
        dp[target] = min(dp[target], dp[target - coin] + 1);
      }
    }
  }
  cout << (dp[x] == INF ? -1 : dp[x]) << endl;
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  solve();
  return 0;
}
