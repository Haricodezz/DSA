class Solution {
public:
    bool checkValidString(string s) {

        int n = s.size();

        vector<vector<bool>> dp(n+1, vector<bool>(n+1, false));

        // Base case
        dp[n][0] = true;

        // Fill backwards
        for(int i = n-1; i >= 0; i--) {

            for(int cnt = 0; cnt <= n; cnt++) {

                if(s[i] == '(') {

                    if(cnt + 1 <= n)
                        dp[i][cnt] = dp[i+1][cnt+1];

                }
                else if(s[i] == ')') {

                    if(cnt > 0)
                        dp[i][cnt] = dp[i+1][cnt-1];

                }
                else {

                    // * as empty
                    dp[i][cnt] = dp[i+1][cnt];

                    // * as closing bracket
                    if(cnt > 0)
                        dp[i][cnt] = dp[i][cnt] || dp[i+1][cnt-1];

                    // * as opening bracket
                    if(cnt + 1 <= n)
                        dp[i][cnt] = dp[i][cnt] || dp[i+1][cnt+1];
                }
            }
        }

        return dp[0][0];
    }
};