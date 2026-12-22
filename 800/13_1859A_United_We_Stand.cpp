/*
 * Problem: 1859A - United We Stand
 * Rating:  800 (TLE CP-31 Sheet #13)
 * Link:    https://codeforces.com/problemset/problem/1859/A
 * Date:    2026-12-22
 *
 * Idea:
 *   We need non-empty arrays b and c such that no element c_j divides any
 *   element b_i. Let mx = max(a). Put all elements strictly less than mx into b
 *   and all occurrences of mx into c. Since every element of a is positive and
 *   b_i < c_j = mx, no c_j can divide b_i. If all elements equal mx (b is empty),
 *   no valid partition exists and we output -1.
 *
 * Complexity: O(n) time per test case, O(n) space
 */

#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;

    vector<int> a(n);
    int mx = 0;
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
        mx = max(mx, a[i]);
    }

    vector<int> b, c;
    for (int x : a) {
        if (x < mx) {
            b.push_back(x);
        } else {
            c.push_back(x);
        }
    }

    if (b.empty()) {
        cout << -1 << '\n';
        return;
    }

    cout << b.size() << ' ' << c.size() << '\n';
    for (size_t i = 0; i < b.size(); ++i) {
        if (i > 0) cout << ' ';
        cout << b[i];
    }
    cout << '\n';
    for (size_t i = 0; i < c.size(); ++i) {
        if (i > 0) cout << ' ';
        cout << c[i];
    }
    cout << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }

    return 0;
}
