/*
 * Problem: 1877A - Goals of Victory
 * Rating:  800 (TLE CP-31 Sheet #09)
 * Link:    https://codeforces.com/problemset/problem/1877/A
 * Date:    2026-12-21
 *
 * Idea:
 *   In every match, a goal adds +1 to the scoring team's efficiency and -1 to
 *   the conceding team's efficiency. Thus, the sum of efficiencies across all n
 *   teams is always 0. Given the efficiencies of n - 1 teams, the missing
 *   team's efficiency is simply the negation of their sum.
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

        int sum = 0;
        for (int i = 0; i < n - 1; ++i) {
            int a;
            cin >> a;
            sum += a;
        }

        cout << -sum << '\n';
    }

    return 0;
}
