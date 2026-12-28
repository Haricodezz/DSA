class Solution {
public:

int atMost(vector<int>&nums,int k){

int i=0,odds=0,cnt=0;

for(int j=0;j<nums.size();j++){

if(nums[j]%2!=0){
    odds++;
}

while(odds>k){
    if(nums[i]%2!=0) odds--;
 
    i++;

}
cnt+= j-i+1;


}

return cnt;

}

    int numberOfSubarrays(vector<int>& nums, int k) {
    
        return atMost(nums, k) - atMost(nums, k - 1);
    }
};