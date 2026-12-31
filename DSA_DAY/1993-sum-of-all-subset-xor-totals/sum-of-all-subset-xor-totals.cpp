class Solution {
public:
void solve(int idx,vector<int>& nums, int xorr,vector<int> &sum ){
if(idx== nums.size()){
    sum.push_back(xorr);
    return;
}


    solve(idx+1,nums,xorr, sum);
    xorr= xorr^nums[idx];
    solve(idx+1,nums,xorr, sum);

}

    int subsetXORSum(vector<int>& nums) {
        vector<int> sum;
        
         solve(0,nums,0,sum);
int total=0;
         for(auto x: sum){
                total+=x;
         }
         return total;
    }
};