class Solution {
public:
    int singleNumber(vector<int>& nums) {

        
        uint32_t ans=0;

        for (int i = 0; i < 32; i++)

        {  int cnt=0;
            for (auto x : nums) {

                if ((x >> i) & 1) {
                    cnt++;
                }
            }
            if(cnt%3==1){
                ans|= uint32_t(1)<<i;
            }
        }

        return bit_cast<int>(ans);

    }
};