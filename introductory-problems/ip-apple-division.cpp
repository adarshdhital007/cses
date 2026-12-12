#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

int n;
vector<ll> p;

long long solve(int i, long long sum1, long long sum2) {
  if (i == n) {
    return abs(sum1 - sum2);
  }

  // option1: put apple i in group 1
  ll pick1 = solve(i + 1, sum1 + p[i], sum2);
  // option 2: put apple i in group 2
  ll pick2 = solve(i + 1, sum1, sum2 + p[i]);

  return min(pick1, pick2);
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  cin >> n;
  p.resize(n);

  for (int i = 0; i < n; i++) {
    cin >> p[i];
  }

  cout << solve(0, 0, 0) << "\n";
  return 0;
}
