class Solution {
public:
    void solve(int index, vector<vector<int>>& ans, vector<int>& nums,
               vector<int>& curr, int k, int target, int sum) {

        if (curr.size() >= k or index>=9) {
            if (curr.size() == k && sum == target)
                ans.push_back(curr);
            return;
        }

        // pick;
        if (sum + nums[index] <= target) {
            curr.push_back(nums[index]);
            solve(index + 1, ans, nums, curr, k, target, sum + nums[index]);
            curr.pop_back();
        }
        // dont pick;
        solve(index + 1, ans, nums, curr, k, target, sum);
    }

    vector<vector<int>> combinationSum3(int k, int n) {
        vector<vector<int>> ans;
        vector<int> nums;
        for (int i = 1; i <= 9; i++) {
            nums.push_back(i);
        }
        vector<int> curr;
        solve(0, ans, nums, curr, k, n, 0);

        return ans;
    }
};