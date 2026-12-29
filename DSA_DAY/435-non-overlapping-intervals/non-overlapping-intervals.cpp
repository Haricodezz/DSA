class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {

        int n = intervals.size();
        sort(intervals.begin(), intervals.end(),
             [](auto& a, auto& b) { return a[0] < b[0]; });

            vector<int>
                start(n);

        for (int i = 0; i < n; i++) {
            start[i] = intervals[i][0];
        }

        vector<int> dp(n + 1, 0);

        for (int i = n - 1; i >= 0; i--) {

            int next = lower_bound(start.begin() + i + 1, start.end(),
                                   intervals[i][1]) -
                       start.begin();

            int take = 1 + dp[next];
            int skip = dp[i + 1];

            dp[i] = max(take, skip);
        }

        return n - dp[0];
    }
};