class Solution {
public:
    void solve(int index, vector<vector<int>>& ans, vector<int>& nums,
               vector<int>& curr) {

        if (index == nums.size()) {
            ans.push_back(curr);
            return;
        }
        ans.push_back(curr);
        for (int i = index; i < nums.size(); i++) {

            curr.push_back(nums[i]);

            solve(i + 1, ans, nums, curr);

            curr.pop_back();
        }
    }
    vector<vector<int>> subsets(vector<int>& nums) {

        vector<vector<int>> ans;
       
        vector<int> curr;
        solve(0, ans, nums, curr);

        return ans;
    }
};