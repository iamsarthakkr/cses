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
    for(int i = 1; i < n; i++) {
        int p;
        cin >> p;
        --p;
        g[p].push_back(i);
    }

    vector<int> child(n);

    function<void(int, int)> dfs = [&](int u, int pr) {
        for(int v: g[u]) {
            if(v == pr) continue;
            dfs(v, u);

            child[u] += 1 + child[v];
        }

    };

    dfs(0, -1);

    for(int i = 0; i < n; i++) cout << child[i] << " \n"[i == n - 1];

    return 0;
}
