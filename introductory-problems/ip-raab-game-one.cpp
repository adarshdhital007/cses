#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

void solve() {
  int t;
  cin >> t;

  while (t--) {
    int n, a, b;
    cin >> n >> a >> b;
    // impossible if the points exceed the rounds, or if only one player
    // scores: a win for one player forces a win for the other somewhere.
    if (a + b > n || (a == 0) != (b == 0)) {
      cout << "NO\n";
      continue;
    }
    cout << "YES\n";

    // player 1 just plays 1..n in order.
    for (int i = 1; i <= n; i++) {
      cout << i;
      if (i == n)
        cout << endl;
      else
        cout << " ";
    }
    // player 2 order, built in three blocks that don't affect each other.
    for (int i = 1; i <= n; i++) {
      int x;
      if (i <= b)
        // first b rounds: play a bigger card, so player 2 wins.
        x = a + i;
      else if (i <= a + b)
        // next a rounds: play a smaller leftover card, so player 1 wins.
        x = i - b;
      else
        // remaining rounds: copy player 1, so they tie.
        x = i;
      cout << x;
      if (i == n)
        cout << endl;
      else
        cout << " ";
    }
  }
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  solve();

  return 0;
}
