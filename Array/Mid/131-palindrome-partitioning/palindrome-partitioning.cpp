class Solution {
public:
    bool isPal(string& s) {
        if (s.size() == 0 || s.size() == 1) {
            return true;
        }
        int i = 0;
        int j = s.size() - 1;

        while (i <= j) {
            if (s[i] == s[j]) {
                i++;
                j--;

            } else {
                return false;
            }
        }

        return true;
    }
    void solve(vector<vector<string>>& res, vector<string>& temp,string &L, string& R) {

        if (R.size() == 0) {
            res.push_back(temp);
            return;
        }

        for (int i = 1; i <= R.size(); i++) {
            string newL = R.substr(0, i);
            string newR = R.substr(0 + i, R.size() - i);

            if (isPal(newL)) {

                temp.push_back(newL);
                solve(res, temp,newL, newR);
                temp.pop_back();
            }
        }
    }

    vector<vector<string>> partition(string s) {

        vector<vector<string>> res;
        string L="";
        vector<string> temp;
        solve(res, temp,L, s);

        return res;
    }
};