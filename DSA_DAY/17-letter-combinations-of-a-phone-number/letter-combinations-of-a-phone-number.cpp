
class Solution {
public:
    void solve(int index, string& digits,
               vector<string>& mp,
               string& curr,
               vector<string>& ans) {

        if (index == digits.size()) {
            ans.push_back(curr);
            return;
        }

        int d = digits[index] - '0';

        for (char ch : mp[d]) {

            curr.push_back(ch);

            solve(index + 1, digits, mp, curr, ans);

            curr.pop_back();
        }
    }

    vector<string> letterCombinations(string digits) {

        if (digits.empty()) return {};

        vector<string> mp = {
            "", "", "abc", "def", "ghi",
            "jkl", "mno", "pqrs", "tuv", "wxyz"
        };

        vector<string> ans;
        string curr = "";

        solve(0, digits, mp, curr, ans);

        return ans;
    }
};
