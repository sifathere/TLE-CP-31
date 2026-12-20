/*
 * Problem: 1881A - Don't Try to Count
 * Rating:  800 (TLE CP-31 Sheet #07)
 * Link:    https://codeforces.com/problemset/problem/1881/A
 * Date:    2026-12-21
 *
 * Idea:
 *   Each operation replaces x with x + x, doubling its length.
 *   Because n * m <= 25 (so n >= 1 and m <= 25), after 5 operations the length
 *   of x is at least 32 * n >= n + 31 > n + m - 1. Any substring of repeated x
 *   that starts within the first copy of x fits within n + m - 1 characters,
 *   so at most 5 operations can ever be required.
 *   Simulate 0..5 doublings and return the first step where s is a substring
 *   of x, or -1 if none succeeds.
 *
 * Complexity: O(n * m) time, O(n) extra space (since <= 5 doublings)
 */

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;
        string x, s;
        cin >> x >> s;

        int ans = -1;
        for (int ops = 0; ops <= 5; ++ops) {
            if (x.find(s) != string::npos) {
                ans = ops;
                break;
            }
            if (ops < 5) {
                x += x;
            }
        }

        cout << ans << '\n';
    }

    return 0;
}
