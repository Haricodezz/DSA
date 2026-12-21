class Solution {
public:
    void solve(int index, string &digit, unordered_map<int, vector<string>>& mp,
               string curr, vector<string>& ans) {
        if (index == digit.size()) {
            ans.push_back(curr);
            return;
        }

 

            
            int d = digit[index] - '0';

            for(int j=0; j<mp[d].size();j++){
                string temp = curr;
                temp+= mp[d][j];

           solve(index + 1, digit, mp, temp, ans);

            }

           
        
    }

    vector<string> letterCombinations(string digits) {

        unordered_map<int, vector<string>> mp;

        mp[2] = {"a", "b", "c"};
        mp[3] = {"d", "e", "f"};
        mp[4] = {"g", "h", "i"};
        mp[5] = {"j", "k", "l"};
        mp[6] = {"m", "n", "o"};
        mp[7] = {"p", "q", "r", "s"};
        mp[8] = {"t", "u", "v"};
        mp[9] = {"w", "x", "y", "z"};
        vector<string> ans;

        solve(0,digits, mp,"",ans);
        return ans;
    }
};