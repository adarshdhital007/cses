#include <bits/stdc++.h>
using namespace std;

struct Edge {
    int u, v, idx;
    long long w;
    bool operator<(const Edge& other) const {
        return w < other.w;
    }
};

struct DSU {
    vector<int> p, sz;
    DSU(int n) : p(n + 1), sz(n + 1, 1) {
        iota(p.begin(), p.end(), 0);
    }
    int find(int x) {
        return p[x] == x ? x : p[x] = find(p[x]);
    }
    bool unite(int a, int b) {
        a = find(a); b = find(b);
        if (a == b) return false;
        if (sz[a] < sz[b]) swap(a, b);
        p[b] = a;
        sz[a] += sz[b];
        return true;
    }
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    vector<Edge> edges(m);
    for (int i = 0; i < m; i++) {
        cin >> edges[i].u >> edges[i].v >> edges[i].w;
        edges[i].idx = i;
    }

    vector<Edge> sorted_edges = edges;
    sort(sorted_edges.begin(), sorted_edges.end());

    DSU dsu(n);
    long long mst_cost = 0;
    vector<vector<pair<int, long long>>> adj(n + 1);

    for (const auto& e : sorted_edges) {
        if (dsu.unite(e.u, e.v)) {
            mst_cost += e.w;
            adj[e.u].push_back({e.v, e.w});
            adj[e.v].push_back({e.u, e.w});
        }
    }

    int LOG = 1;
    while ((1 << LOG) <= n) LOG++;

    vector<vector<int>> up(LOG, vector<int>(n + 1, 0));
    vector<vector<long long>> mx(LOG, vector<long long>(n + 1, 0));
    vector<int> depth(n + 1, 0);

    auto dfs = [&](auto& self, int u, int parent, long long w_parent) -> void {
        up[0][u] = parent;
        mx[0][u] = w_parent;
        for (auto [v, w] : adj[u]) {
            if (v != parent) {
                depth[v] = depth[u] + 1;
                self(self, v, u, w);
            }
        }
    };

    dfs(dfs, 1, 0, 0);

    for (int k = 1; k < LOG; k++) {
        for (int v = 1; v <= n; v++) {
            int mid = up[k - 1][v];
            up[k][v] = up[k - 1][mid];
            mx[k][v] = max(mx[k - 1][v], mx[k - 1][mid]);
        }
    }

    auto max_on_path = [&](int u, int v) -> long long {
        long long res = 0;
        if (depth[u] < depth[v]) swap(u, v);
        int diff = depth[u] - depth[v];
        for (int k = 0; k < LOG; k++) {
            if ((diff >> k) & 1) {
                res = max(res, mx[k][u]);
                u = up[k][u];
            }
        }
        if (u == v) return res;
        for (int k = LOG - 1; k >= 0; k--) {
            if (up[k][u] != up[k][v]) {
                res = max({res, mx[k][u], mx[k][v]});
                u = up[k][u];
                v = up[k][v];
            }
        }
        res = max({res, mx[0][u], mx[0][v]});
        return res;
    };

    for (const auto& e : edges) {
        long long heaviest = max_on_path(e.u, e.v);
        cout << (mst_cost - heaviest + e.w) << '\n';
    }

    return 0;
}
