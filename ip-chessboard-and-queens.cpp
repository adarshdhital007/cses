#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

string board[8];
bool col_used[8], diag1[15], diag2[15];
int ways = 0;

void solve(int r) {
  if (r == 8) {
    ways++;
    return;
  }

  for (int c = 0; c < 8; c++) {
    int d1 = r - c + 7;
    int d2 = r + c;

    if (board[r][c] == '.' && !col_used[c] && !diag1[d1] && !diag2[d2]) {
      col_used[c] = diag1[d1] = diag2[d2] = true;
      solve(r + 1);
      col_used[c] = diag1[d1] = diag2[d2] = false;
    }
  }
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  for (int i = 0; i < 8; i++) {
    cin >> board[i];
  }

  solve(0);
  cout << ways << "\n";
  return 0;
}
