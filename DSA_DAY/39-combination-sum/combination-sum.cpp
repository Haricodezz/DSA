class Solution {
public:

void solve(int start,vector<int>& nums,int target,int curr, vector<vector<int>> & ans, vector<int> & arr){

if(curr>= target){
if(curr==target ) ans.push_back(arr);
return;
}

for(int i = start ; i < nums.size();i++){
int j =1;
while((curr + nums[i]*j)<=target){
 int temp =  nums[i]*j;

   curr += temp;
for(int k=0;k<j;k++){
    arr.push_back(nums[i]);
}

solve(i+1,nums, target,curr,ans,arr);

curr-=temp;
for(int k=0;k<j;k++){
    arr.pop_back();
}

j++;
}


}


}
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        

 vector<vector<int>> ans;
 vector<int> arr;
        solve(0,candidates, target,0,ans,arr);
return ans;
    }
};