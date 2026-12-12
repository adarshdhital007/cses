#include <bits/stdc++.h>
using namespace std;

const int MOD = 1e9 + 7;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;

    int n = s.size();

    int k;
    cin >> k;

    // Trie
    vector<array<int, 26>> trie(1);
    vector<bool> terminal(1, false);

    trie[0].fill(-1);

    // Build Trie
    for (int i = 0; i < k; i++) {
        string word;
        cin >> word;

        int node = 0;

        for (char ch : word) {
            int c = ch - 'a';

            if (trie[node][c] == -1) {
                trie[node][c] = trie.size();

                array<int, 26> newNode;
                newNode.fill(-1);

                trie.push_back(newNode);
                terminal.push_back(false);
            }

            node = trie[node][c];
        }

        terminal[node] = true;
    }

    // Dynamic Programming
    vector<int> dp(n + 1, 0);
    dp[0] = 1;

    for (int i = 0; i < n; i++) {
        if (dp[i] == 0) {
            continue;
        }

        int node = 0;

        for (int j = i; j < n; j++) {
            int c = s[j] - 'a';

            if (trie[node][c] == -1) {
                break;
            }

            node = trie[node][c];

            if (terminal[node]) {
                dp[j + 1] = (dp[j + 1] + dp[i]) % MOD;
            }
        }
    }

    cout << dp[n] << '\n';

    return 0;
}
