class Solution {
public:


void solve(int start,vector<int>& nums,int target,int curr, vector<vector<int>> & ans, vector<int> & arr){

if(curr>= target){
if(curr==target ) ans.push_back(arr);
return;
}

for(int i = start ; i < nums.size();i++){

 if (i > start && nums[i] == nums[i-1])
                continue;


if(curr + nums[i]<=target){
 int temp =  nums[i];

   curr += temp;

    arr.push_back(nums[i]);


solve(i+1,nums, target,curr,ans,arr);

curr-=temp;

    arr.pop_back();



}


}


}
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
       
 vector<vector<int>> ans;
 vector<int> arr;
 sort(candidates.begin(),candidates.end());
        solve(0,candidates, target,0,ans,arr);
return ans;
    }
};