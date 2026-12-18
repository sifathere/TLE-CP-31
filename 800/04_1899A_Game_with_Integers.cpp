/*
 * Problem: 1899A - Game with Integers
 * Rating:  800 (TLE CP-31 Sheet #04)
 * Link:    https://codeforces.com/problemset/problem/1899/A
 * Date:    2026-12-18
 *
 * Idea:
 *   - If n % 3 != 0, Vanya (First) can immediately add or subtract 1 on his
 *     very first turn to reach a multiple of 3 and win.
 *   - If n % 3 == 0, Vanya's first move leaves n % 3 in {1, 2}. Vova (Second)
 *     can always mirror/undo Vanya's move to bring n back to a multiple of 3
 *     before Vanya's next turn, so Vanya can never win within 10 moves.
 *
 * Complexity: O(1) time per test case, O(1) extra space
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
        cout << (n % 3 != 0 ? "First" : "Second") << '\n';
    }

    return 0;
}
