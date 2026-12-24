
class Solution {
public:

    void solve(int idx, vector<string>& ans,
               long long curr, long long pre,
               string& num, int target, string& sVal) {

        if (idx == num.size()) {
            if (curr == target) {
                ans.push_back(sVal);
            }
            return;
        }

        long long temp = 0;

        for (int i = idx; i < num.size(); i++) {

            if (i > idx && num[idx] == '0')
                break;

            temp = temp * 10 + (num[i] - '0');

            int len = sVal.size();

            // Multiplication
            sVal += '*' + num.substr(idx, i - idx + 1);

            long long newCurr = curr - pre + pre * temp;

            solve(i + 1, ans, newCurr, pre * temp,
                  num, target, sVal);

            sVal.resize(len);

            // Addition
            sVal += '+' + num.substr(idx, i - idx + 1);

            solve(i + 1, ans, curr + temp, temp,
                  num, target, sVal);

            sVal.resize(len);

            // Subtraction
            sVal += '-' + num.substr(idx, i - idx + 1);

            solve(i + 1, ans, curr - temp, -temp,
                  num, target, sVal);

            sVal.resize(len);
        }
    }

    vector<string> addOperators(string num, int target) {

        vector<string> ans;
        string sVal;
        long long temp = 0;

        for (int i = 0; i < num.size(); i++) {

            if (i > 0 && num[0] == '0')
                break;

            temp = temp * 10 + (num[i] - '0');

            sVal = num.substr(0, i + 1);

            solve(i + 1, ans, temp, temp,
                  num, target, sVal);
        }

        return ans;
    }
};
