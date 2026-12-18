/*
 * Problem: 1896A - Jagged Swaps
 * Rating:  800 (TLE CP-31 Sheet #05)
 * Link:    https://codeforces.com/problemset/problem/1896/A
 * Date:    2026-12-18
 *
 * Idea:
 *   Operations only swap a[i] and a[i + 1] for 2 <= i <= n - 1 (1-indexed),
 *   so the first element a[1] can never be moved.
 *   - If a[1] != 1, 1 can never reach the first position -> "NO".
 *   - If a[1] == 1, the maximum element in any unsorted prefix (ignoring
 *     already-placed largest elements at the suffix) is strictly greater than
 *     both its left and right neighbors, so it can always be bubbled rightward
 *     to its sorted position -> "YES".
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

        int first = 0;
        for (int i = 0; i < n; ++i) {
            int x;
            cin >> x;
            if (i == 0) first = x;
        }

        cout << (first == 1 ? "YES" : "NO") << '\n';
    }

    return 0;
}
