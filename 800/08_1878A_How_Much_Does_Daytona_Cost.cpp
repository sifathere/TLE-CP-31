/*
 * Problem: 1878A - How Much Does Daytona Cost?
 * Rating:  800 (TLE CP-31 Sheet #08)
 * Link:    https://codeforces.com/problemset/problem/1878/A
 * Date:    2026-12-21
 *
 * Idea:
 *   A single-element subsegment [k] has k occurring once and every other value
 *   occurring zero times, making k strictly the most frequent element in that
 *   subsegment. Conversely, if k never appears in the array, its count in every
 *   subsegment is 0, so it can never be the most frequent element.
 *   Therefore, the answer is YES if and only if k appears at least once in a.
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
        int n, k;
        cin >> n >> k;

        bool found = false;
        for (int i = 0; i < n; ++i) {
            int a;
            cin >> a;
            if (a == k) {
                found = true;
            }
        }

        cout << (found ? "YES\n" : "NO\n");
    }

    return 0;
}
