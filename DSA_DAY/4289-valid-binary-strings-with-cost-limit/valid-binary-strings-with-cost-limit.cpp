class Solution {
public:
    void solve(int idx, vector<string>& ans, int n, int k, string curr) {

        if (idx == n) {

            int cost = 0;

            for (int i = 0; i < n; i++) {
                if (curr[i] == '1') {
                    cost += i;
                }
            }

            if (cost <= k) {

                ans.push_back(curr);
            }
            return;
        }

        curr += "0";
        solve(idx + 1, ans, n, k, curr);
        curr.pop_back();
        
        if(idx==0 || curr.back()=='0')
      {  curr += "1";

        solve(idx + 1, ans, n, k, curr);
        curr.pop_back();}
    }
    vector<string> generateValidStrings(int n, int k) {
        vector<string> ans;
      
        solve(0, ans, n, k, "");
        return ans;
    }
};