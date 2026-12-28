class Solution {
public:

    int atMost(vector<int>& nums, int k) {

        if(k < 0) return 0;

        int i = 0, sum = 0, cnt = 0;

        for(int j = 0; j < nums.size(); j++) {

            sum += nums[j];

            while(sum > k) {
                sum -= nums[i];
                i++;
            }

            cnt += j - i + 1;
        }

        return cnt;
    }

    int numSubarraysWithSum(vector<int>& nums, int goal) {

        return atMost(nums, goal) - atMost(nums, goal - 1);
    }
};