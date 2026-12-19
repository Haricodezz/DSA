class Solution {
public:
    bool solve(string& s, unordered_set<string>& mp, int start,vector<int> &dp) {
        if (start == s.size()) {

            return true;
        }

        if(dp[start]!=-1){
            return dp[start];
        }
        string t = "";
        for (int i = start; i < s.size(); i++) {
            t += s[i];
            if (mp.find(t) != mp.end()) {
                if (solve(s, mp, i + 1,dp))
                   
                    return dp[start]=1;
            }
        }
        return dp[start]=0;
    }

    bool wordBreak(string s, vector<string>& wordDict) {

        unordered_set<string> mp;
        int n = s.size();
        for (auto x : wordDict) {
            mp.insert(x);
        }
       vector<int> dp(n,-1);
        bool ans = solve(s, mp, 0,dp);

       return dp[0];
    }
};