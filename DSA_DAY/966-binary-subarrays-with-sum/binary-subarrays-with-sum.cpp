class Solution {
public:
    int numSubarraysWithSum(vector<int>& nums, int goal) {
       

int j=0;
unordered_map<int,int> mp;
mp[0]=1;

int cnt=0;
int sum=0;

while(j<nums.size()){

sum+=nums[j];
int rem = sum- goal;

cnt+=mp[rem];

mp[sum]++;

    j++;
}


return cnt;


    }
};