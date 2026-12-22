class Solution {
public:

 void solve(int index, vector<int>& nums,
               vector<int>& curr, vector<vector<int>>& ans) {

        if (index == nums.size()) {
            ans.push_back(curr);
            return;
        }

        



        //  Pick
        curr.push_back(nums[index]);
        solve(index + 1, nums, curr, ans);

        // Backtrack
        curr.pop_back();

        int next = index+1;
while(  next <nums.size() && nums[next] == nums[index] ){
            next++;
        }
        //  Don't pick
        solve(next, nums, curr, ans);
    }

    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> curr;
        sort(nums.begin(),nums.end());

        solve(0, nums, curr, ans);

        return ans;
    }
};