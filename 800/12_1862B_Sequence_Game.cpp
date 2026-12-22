/*
 * Problem: 1862B - Sequence Game
 * Rating:  800 (TLE CP-31 Sheet #12)
 * Link:    https://codeforces.com/problemset/problem/1862/B
 * Date:    2026-12-22
 *
 * Idea:
 *   Scan b from left to right starting with a = [b[0]]. Whenever b[i] >= b[i - 1],
 *   appending b[i] directly keeps it in b because the previous element in a is
 *   <= b[i]. Whenever b[i] < b[i - 1], we first append b[i] (which is dropped
 *   since b[i] < b[i - 1]) and then append b[i] again (which is kept since
 *   b[i] <= b[i]). This produces a valid sequence a of length at most 2n - 1.
 *
 * Complexity: O(n) time per test case, O(n) space
 */

#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;

    vector<int> b(n);
    for (int i = 0; i < n; ++i) {
        cin >> b[i];
    }

    vector<int> a;
    a.reserve(2 * n);
    a.push_back(b[0]);

    for (int i = 1; i < n; ++i) {
        if (b[i] < b[i - 1]) {
            // Insert a copy of b[i] first; it gets skipped because b[i] < b[i - 1],
            // allowing the second copy to satisfy a_prev <= b[i] and enter b.
            a.push_back(b[i]);
        }
        a.push_back(b[i]);
    }

    cout << a.size() << '\n';
    for (size_t i = 0; i < a.size(); ++i) {
        if (i > 0) cout << ' ';
        cout << a[i];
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
