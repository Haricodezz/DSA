class Solution {
public:
    vector<string> solve(int start, string& s, unordered_set<string>& mp,
                         vector<vector<string>>& dp, vector<bool>& visited) {

        if (start == s.size()) {
            // ans.push_back(curr);

            return {""};
        }
        if (visited[start] != false) {
            return dp[start];
        }
        vector<string> ans;
        string t = "";

        for (int i = start; i < s.size(); i++) {
            t += s[i];

            if (mp.find(t) != mp.end()) {
                string temp = t;
                vector<string> suffix = solve(i + 1, s, mp, dp, visited);

                for (auto x : suffix) {
                    string y = temp;

                    if (!x.empty())
                        y += " " + x;

                    ans.push_back(y);
                }
            }
        }
        visited[start] = true;
        return dp[start] = ans;
    }

    vector<string> wordBreak(string s, vector<string>& wordDict) {

       
       
        int n = s.size();
        unordered_set<string> mp(wordDict.begin(), wordDict.end());

        vector<vector<string>> dp(n + 1);
        vector<bool> visited(n + 1, false);

      


dp[n]= {""};



        for (int start = n - 1; start >= 0; start--) {
            string t = "";
            vector<string> ans;

            for (int i = start; i < n; i++) {
                t += s[i];
                if (mp.find(t) != mp.end()) {
                    vector<string> suffix = dp[i + 1];

                    for (auto x : suffix) {
                        string y = t;

                        if (!x.empty())
                            y += " " + x;

                        ans.push_back(y);
                    }
                }

              
             dp[start] = ans;
             
              }
        }
   
  return dp[0];
   
    }
};