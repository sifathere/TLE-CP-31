/*
 * Problem: 1903A - Halloumi Boxes
 * Rating:  800 (TLE CP-31 Sheet #01)
 * Link:    https://codeforces.com/problemset/problem/1903/A
 *
 * Idea:
 *   If k >= 2, we can swap any two adjacent elements (bubble sort), so any array
 *   can be sorted -> "YES".
 *   If k == 1, no non-trivial reversal is possible, so the array must already be
 *   sorted in non-decreasing order.
 *
 * Complexity: O(n log n) time, O(n) space
 */

#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        long long n, k;
        cin >> n >> k;
        vector<long long> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        vector<long long> copy_a = a;
        sort(copy_a.begin(), copy_a.end());

        if (copy_a == a || k > 1) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }

    return 0;
}
