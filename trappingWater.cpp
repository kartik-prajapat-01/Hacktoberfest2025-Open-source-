#include <bits/stdc++.h>
using namespace std;

/*
 Trapping Rain Water - Two pointer approach

 Idea:
  - Keep two pointers l and r at the ends.
  - Track left_max and right_max.
  - Move the smaller side inward; water trapped at that index is max(0, side_max - height[i]).
  - This works because the trapped water at an index is limited by the smaller of the max boundaries
    on its left and right; by advancing the smaller side we know the smaller boundary is fixed.

 Time: O(n)
 Space: O(1)
*/

long long trap(const vector<int>& height) {
    int n = height.size();
    if (n <= 2) return 0;

    int l = 0, r = n - 1;
    int left_max = 0, right_max = 0;
    long long ans = 0;

    while (l <= r) {
        if (height[l] <= height[r]) {
            if (height[l] >= left_max) left_max = height[l];
            else ans += (long long)(left_max - height[l]);
            ++l;
        } else {
            if (height[r] >= right_max) right_max = height[r];
            else ans += (long long)(right_max - height[r]);
            --r;
        }
    }
    return ans;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // Input format:
    // first line: n (number of bars)
    // second line: n integers (heights)
    int n;
    if (!(cin >> n)) return 0;
    vector<int> height(n);
    for (int i = 0; i < n; ++i) cin >> height[i];

    cout << trap(height) << '\n';
    return 0;
}
