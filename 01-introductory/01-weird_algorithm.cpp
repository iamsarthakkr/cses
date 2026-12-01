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

    long long x;
    cin >> x;

    cout << x << '\n';
    while(x != 1) {
        x = x&1 ? 3 * x + 1 : x / 2;
        cout << x << '\n';
    };

    return 0;
}
