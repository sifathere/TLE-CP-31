/*
 * Problem: 1866A - Ambitious Kid
 * Rating:  800 (TLE CP-31 Sheet #11)
 * Link:    https://codeforces.com/problemset/problem/1866/A
 * Date:    2026-12-22
 *
 * Idea:
 *   The product of the array becomes 0 if and only if at least one element
 *   becomes 0. Turning element A_i into 0 requires |A_i| increment/decrement
 *   operations, so the minimum total operations is min_i |A_i|.
 *
 * Complexity: O(n) time, O(1) extra space
 */

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    int min_ops = INT_MAX;
    for (int i = 0; i < n; ++i) {
        int a;
        cin >> a;
        min_ops = min(min_ops, abs(a));
    }

    cout << min_ops << '\n';

    return 0;
}
