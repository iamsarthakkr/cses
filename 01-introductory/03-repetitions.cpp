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

    string s;
    cin >> s;

    int best = 1, curr = 1;

    for(int i = 1; i < (int)s.size(); i++) {
        if(s[i] == s[i - 1]) curr += 1;
        else curr = 1;

        cmax(best, curr);
    }

    cout << best << '\n';

    return 0;
}
