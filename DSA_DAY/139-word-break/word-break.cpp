class Solution {
public:
   
    bool wordBreak(string s, vector<string>& wordDict) {

        unordered_set<string> mp;

        for (auto x : wordDict) {
            mp.insert(x);
        }

        int n = s.size();
        vector<int> dp(n + 1, 0);
        dp[n] = 1;

        for (int start = n - 1; start >= 0; start--) {
            string t = "";
            for (int i = start; i < n; i++) {
                t += s[i];
                if (mp.find(t) != mp.end() && dp[i + 1]) {
                    dp[start] = 1;
                    break;
                }
            }
        }
        return dp[0];
    }
};