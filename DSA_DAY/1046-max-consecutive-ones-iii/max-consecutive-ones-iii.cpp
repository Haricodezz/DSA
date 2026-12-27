class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {

        int i = 0, zero = 0, len = 0;

        for(int j = 0; j < nums.size(); j++) {

            if(nums[j] == 0) zero++;

            if(zero > k) {
                if(nums[i] == 0) zero--;
                i++;
            }

            len = max(len, j - i + 1);
        }

        return len;
    }
};