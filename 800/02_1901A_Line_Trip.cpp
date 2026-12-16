/*
 * Problem: 1901A - Line Trip
 * Rating:  800 (TLE CP-31 Sheet #02)
 * Link:    https://codeforces.com/problemset/problem/1901/A
 * Date:    2026-12-17
 *
 * Idea:
 *   We travel from 0 -> x -> 0, refilling at gas stations a[0] < ... < a[n-1].
 *   The minimum tank capacity must cover:
 *     1. Initial segment from 0 to a[0]: a[0]
 *     2. Every consecutive station gap: a[i] - a[i - 1]
 *     3. Round trip from the last station a[n-1] to x and back: 2 * (x - a[n-1])
 *        (since there is no gas station at x).
 *
 * Complexity: O(n) time, O(1) extra space
 */

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n, x;
        cin >> n >> x;
        int prev = 0, ans = 0;
        for (int i = 0; i < n; i++) {
            int a;
            cin >> a;
            ans = max(ans, a - prev);
            prev = a;
        }
        ans = max(ans, 2 * (x - prev));
        cout << ans << '\n';
    }

    return 0;
}
