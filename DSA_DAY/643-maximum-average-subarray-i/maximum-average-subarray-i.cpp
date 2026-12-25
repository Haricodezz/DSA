class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        
            double sum;
            double avg;
            for(int i =0;i<k;i++){
                sum+=nums[i];

            }
            double mAvg= sum/k;


            for(int i = k; i < nums.size();i++){

                sum+= nums[i] - nums[i-k];

                avg= sum/k;

        mAvg= max(mAvg,avg);

            }

return mAvg;

    }
};