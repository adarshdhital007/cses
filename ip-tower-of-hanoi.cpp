#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

void solve(int n, int from, int aux, int to) {
    if(n == 0)
      return;
    solve(n-1, from, to, aux);
    cout << from << " " << to << endl;
    solve(n-1, aux, from, to);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    cout<< ((1 << n) - 1) << endl;
    solve(n, 1, 2, 3);

    return 0;
}
