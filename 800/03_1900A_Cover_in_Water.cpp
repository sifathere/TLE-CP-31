/*
 * Problem: 1900A - Cover in Water
 * Rating:  800 (TLE CP-31 Sheet #03)
 * Link:    https://codeforces.com/problemset/problem/1900/A
 * Date:    2026-12-17
 *
 * Idea:
 *   An empty cell '.' with water on both adjacent sides fills automatically.
 *   - If there is any substring "..." (3 consecutive empty cells), we only need
 *     2 Type-1 actions on the two ends; the middle cell refills infinitely and can
 *     be moved via Type-2 actions to fill all other empty cells -> answer is 2.
 *   - Otherwise, no new water can ever be generated, so we must perform a Type-1
 *     action on every empty cell '.' -> answer is the total count of '.'.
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
        string s;
        cin >> n >> s;

        int dots = 0, streak = 0;
        bool has_three = false;
        for (char c : s) {
            if (c == '.') {
                dots++;
                streak++;
                if (streak >= 3) has_three = true;
            } else {
                streak = 0;
            }
        }

        cout << (has_three ? 2 : dots) << '\n';
    }

    return 0;
}
