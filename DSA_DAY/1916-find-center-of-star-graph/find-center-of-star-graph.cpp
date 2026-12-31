class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = edges.size();
        unordered_map<int,int> mp;

        for(auto x:edges){

            int a=x[0];
            int b= x[1];

            mp[a]++;
            mp[b]++;
            


        }
        int ans;

        for(auto x: mp){
            if(x.second==n) ans=x.first;
        }
return ans;
    }
};