class Solution {
public:
    bool isValid(int o,int c, string in,int n) {
        if (in == "(") {
            o++;
        } else
            c++;

        if (c<=n && o<=n && c<=o)
            return true;
        
        return false;
    }

    void solve(vector<string>& ans, int& n, int o,int c, string curr) {

        if (curr.size() == 2 * n) {
            ans.push_back(curr);
            return;
        }

       

            if (isValid(o,c, "(",n)) {
                curr += "(";
                solve(ans, n, o+1,c, curr);
                curr.pop_back();
            }
            
            if (isValid(o,c, ")",n)) {
                curr += ")";
                solve(ans, n, o,c+1 ,curr);
            }
        
    }

    vector<string> generateParenthesis(int n) {

        vector<string> ans;

        solve(ans, n,0, 0, "");

        return ans;
    }
};