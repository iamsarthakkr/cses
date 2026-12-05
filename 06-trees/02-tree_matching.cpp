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

    vector<vector<int>> dp(n, vector<int>(2, 0));

    function<void(int, int)> dfs = [&](int u, int pr) {
        int without = 0;
        for(int v: g[u]) {
            if(v == pr) continue;
            dfs(v, u);
            without += dp[v][0];
        }
        dp[u][1] = without;

        for(int v: g[u]) {
            if(v == pr) continue;
            cmax(dp[u][0], 1 + without - dp[v][0] + dp[v][1]);
        }

    };

    dfs(0, -1);
    debug(dp);

    cout << max(dp[0][0], dp[0][1]) << '\n';

    return 0;
}
