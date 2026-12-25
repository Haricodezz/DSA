class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {

        long long sum = 0;
        unordered_set<int> mp;
        long long maxSum = 0;
        int left=0;
        for (int i = 0; i < nums.size(); i++) {
                        if(mp.size()==k){
                            mp.erase(nums[i-k]);
                            sum-=nums[i-k];
                            left++;
                        }
                    
                    if(mp.find(nums[i])==mp.end()){
                        mp.insert(nums[i]);
                        sum+=nums[i];
                    }
                    else{
                        while(mp.find(nums[i])!=mp.end()){
                            mp.erase(nums[left]);
                            sum-=nums[left];
                            left++;
                        }
                        mp.insert(nums[i]);
                        sum+=nums[i];
                    }

                if(mp.size()==k){
                    maxSum=max(maxSum,sum);
                }
     
        }

        return maxSum;
    }
};