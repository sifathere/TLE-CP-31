/*
 * Problem: 1873C - Target Practice
 * Rating:  800 (TLE CP-31 Sheet #10)
 * Link:    https://codeforces.com/problemset/problem/1873/C
 * Date:    2026-12-22
 *
 * Idea:
 *   The 10x10 target has 5 concentric rings numbered 1 (outermost) to 5
 *   (innermost). For any 0-indexed cell (r, c), its ring score equals one
 *   plus its minimum Chebyshev/edge distance to the border:
 *     min({r, 9 - r, c, 9 - c}) + 1.
 *   Sum this score over all cells containing 'X'.
 *
 * Complexity: O(1) time (fixed 10x10 grid = 100 cells), O(1) extra space
 */

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int total_score = 0;
        for (int r = 0; r < 10; ++r) {
            string row;
            cin >> row;
            for (int c = 0; c < 10; ++c) {
                if (row[c] == 'X') {
                    total_score += min({r, 9 - r, c, 9 - c}) + 1;
                }
            }
        }
        cout << total_score << '\n';
    }

    return 0;
}
