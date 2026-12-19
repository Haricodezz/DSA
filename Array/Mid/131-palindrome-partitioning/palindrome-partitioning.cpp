
class Solution {
public:
    bool isPal(string &s, int l, int r) {
        while (l < r) {
            if (s[l] != s[r])
                return false;
            l++;
            r--;
        }
        return true;
    }

    void solve(int start, string &s,
               vector<vector<string>> &res,
               vector<string> &temp) {

        if (start == s.size()) {
            res.push_back(temp);
            return;
        }

        for (int i = start; i < s.size(); i++) {

            if (isPal(s, start, i)) {

                temp.push_back(s.substr(start, i - start + 1));

                solve(i + 1, s, res, temp);

                temp.pop_back();
            }
        }
    }

    vector<vector<string>> partition(string s) {

        vector<vector<string>> res;
        vector<string> temp;

        solve(0, s, res, temp);

        return res;
    }
};
