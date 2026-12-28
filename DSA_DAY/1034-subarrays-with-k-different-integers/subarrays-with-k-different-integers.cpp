class Solution {
public:
    int atMost(vector<int>& nums, int k) {

        if(k < 0) return 0;

        vector<int> freq(nums.size() + 1, 0);

        int i = 0, cnt = 0, distinct = 0;

        for(int j = 0; j < nums.size(); j++) {

            if(freq[nums[j]]++ == 0)
                distinct++;

            while(distinct > k) {

                if(--freq[nums[i]] == 0)
                    distinct--;

                i++;
            }

            cnt += j - i + 1;
        }

        return cnt;
    }

    int subarraysWithKDistinct(vector<int>& nums, int k) {

        return atMost(nums, k) - atMost(nums, k - 1);
    }
};