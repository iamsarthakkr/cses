#include <bits/stdc++.h>
#include <cassert>
using namespace std;

template <typename T> inline bool cmin(T &a, const T &b) { return b < a ? a = b, true : false; }
template <typename T> inline bool cmax(T &a, const T &b) { return b > a ? a = b, true : false; }

#ifdef SARTHAK_LOCAL
#include "debug.hpp"
#else
#define debug(...) ((void)0)
#endif

int main() {
    ios::sync_with_stdio(false), cin.tie(nullptr), cout << setprecision(12) << fixed;

    int n;
    cin >> n;
    vector<vector<int>> g(n);
    for(int i = 0; i < n - 1; i++) {
        int u, v;
        cin >> u >> v;
        --u; --v;
        g[u].push_back(v);
        g[v].push_back(u);
    }

    vector<int> dist(n); 
    vector<int> q;

    function<void(int)> bfs = [&](int node) {
        q.clear();
        dist.assign(n, -1);

        q.push_back(node);
        dist[node] = 0;

        for(int i = 0; i < (int)q.size(); i++) {
            int u = q[i];
            for(int v: g[u]) {
                if(dist[v] != -1) continue;
                dist[v] = dist[u] + 1;
                q.push_back(v);
            }
        }
    };

    bfs(0);
    bfs(q.back());

    cout << dist[q.back()] << '\n';


    return 0;
}
