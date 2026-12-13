#include <bits/stdc++.h>
using namespace std;

#define ll long long
#define endl '\n'

/*
saippuakauppias
pp

2
*/

// this solution will fail
void solveNaive() {
    // O(n x m), worst case: 10 ^ 6 x 10 ^ 6 = 10 ^ 12
    string text, pattern;
    cin >> text >> pattern;

    cerr << "text:" << text << endl;
    cerr << "pattern:" << pattern << endl;

    int n = text.size();
    int m = pattern.size();

    int ans = 0;

    for (int i = 0; i <= n - m; i++) {
        bool match = true;
        for (int j = 0; j < m; j++) {
            if (text[i + j] != pattern[j]) {
                match = false;
                break;
            }
        }
        if (match)
            ans++;
    }
    cout << ans << endl;
}

/* longest proper prefix which is also a suffix
 *  pattern = ababa
 *
 *  index   : 0 1 2 3 4
 *  pattern : a b a b a
 *  LPS     : 0 0 1 2 3
 * */
vector<int> buildLPS(string pattern) {
    // kmp - knuth morris pattern
    // can we reuse the characters we've already matched instead of starting from zero
    int m = pattern.size();

    vector<int> lps(m, 0);
    int len = 0;
    int i = 1;

    while (i < m) {
        if (pattern[i] == pattern[len]) {
            len++;
            lps[i] = len;
            i++;
        } else {
            if (len != 0) {
                // instead of restarting from zero, we use previously calculated LPS
                // information to find a shorter prefix that might still match
                len = lps[len - 1];
            } else {
                lps[i] = 0;
                i++;
            }
        }
    }
    return lps;
}

void solve() {
    string text, pattern;
    cin >> text >> pattern;
    int n = text.size();
    int m = pattern.size();

    vector<int> lps = buildLPS(pattern);
    int i = 0, j = 0, ans = 0;
    while (i < n) {
        if (text[i] == pattern[j]) {
            i++;
            j++;
        }

        if (j == m) {
            ans++;
            j = lps[j - 1];
        } else if (i < n && text[i] != pattern[j]) {
            if (j != 0) {
                j = lps[j - 1];
            } else {
                i++;
            }
        }
    }
    cout << ans << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();

    return 0;
}
