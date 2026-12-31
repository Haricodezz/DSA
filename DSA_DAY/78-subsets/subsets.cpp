class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {

        int l = nums.size();
        int n = 1 << l;

        vector<vector<int>> ans;
        ans.reserve(n);

        for (int i = 0; i < n; i++) {

            vector<int> temp;
            temp.reserve(l);

            for (int j = 0; j < l; j++) {

                if (i & (1 << j)) {
                    temp.push_back(nums[j]);
                }
            }

            ans.push_back(move(temp));
        }

        return ans;
    }
};