/*
 * Problem: 1890A - Doremy's Paint 3
 * Rating:  800 (TLE CP-31 Sheet #06)
 * Link:    https://codeforces.com/problemset/problem/1890/A
 * Date:    2026-12-21
 *
 * Idea:
 *   An array b of length n >= 2 has all adjacent sums equal iff b[1] + b[2] =
 *   b[2] + b[3] = ..., which forces b[1] = b[3] = b[5] = ... and b[2] = b[4] =
 *   b[6] = ....
 *   Hence we can permute a into a good array iff:
 *   - a contains at most 2 distinct values, and
 *   - if there are 2 distinct values, their frequencies differ by at most 1
 *     (matching the counts of odd and even indices: floor(n/2) and ceil(n/2)).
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
        int n;
        cin >> n;

        int val1 = -1, cnt1 = 0;
        int val2 = -1, cnt2 = 0;
        bool ok = true;

        for (int i = 0; i < n; ++i) {
            int x;
            cin >> x;
            if (cnt1 == 0 || x == val1) {
                val1 = x;
                ++cnt1;
            } else if (cnt2 == 0 || x == val2) {
                val2 = x;
                ++cnt2;
            } else {
                ok = false;
            }
        }

        if (ok && (cnt2 == 0 || abs(cnt1 - cnt2) <= 1)) {
            cout << "Yes\n";
        } else {
            cout << "No\n";
        }
    }

    return 0;
}
