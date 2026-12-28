class Solution {
public:
    int dp[10000];

    bool solve(int idx, vector<int>& nums) {
      
        if (idx >= nums.size()-1) {
            return true;
        }
        if (dp[idx] != -1) {
            return dp[idx];
        }
        for (int i = 1; i <= nums[idx]; i++) {

            if (solve(idx + i, nums)) {
                return dp[idx] = true;
            }
        }

        return dp[idx] = false;
    }

    bool canJump(vector<int>& nums) {
        memset(dp, -1, sizeof(dp));

        return solve(0, nums);
    }
};