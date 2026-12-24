class Solution {
public:
    long long toNum(string t) {
        long long sum = 0;

        for (int i = 0; i < t.size(); i++) {
            sum = sum * 10 + (t[i] - '0');
        }

        return sum;
    }
    void solve(int idx, vector<string>& ans, long long curr, long long pre,
               char pSign, string& num, int target, string sVal) {
                
        if (idx == num.size()) {
            if (curr == target) {

                ans.push_back(sVal);
            }

            return;
        }

        long long newCurr;

        string t = "";

        for (int i = idx; i < num.size(); i++) {
            if (i > idx && num[idx] == '0')
                break;

            t += num[i];
            long long temp = toNum(t);

            newCurr = curr - pre + (pre * temp);
            sVal = sVal + '*' + t;

            solve(i + 1, ans, newCurr, pre * temp, '*', num, target, sVal);
            sVal.resize(sVal.size() - t.size());
            sVal.pop_back();
            //-

            sVal = sVal + '+' + t;
            solve(i + 1, ans, curr + temp, temp, '+', num, target, sVal);
            sVal.resize(sVal.size() - t.size());
            sVal.pop_back();
            //+

            sVal = sVal + '-' + t;
            solve(i + 1, ans, curr - temp, -temp, '-', num, target, sVal);
            sVal.resize(sVal.size() - t.size());
            sVal.pop_back();
        }
    }

    vector<string> addOperators(string num, int target) {

        vector<string> ans;
        string sVal;

        // int val = toNum(sVal);
        string t="";

for(int i =0;i<num.size();i++){
    if (i > 0 && num[0] == '0')
    break;
    t+=num[i];
    
    long long temp= toNum(t);
    sVal=t;
        solve(i+1, ans, temp, temp, '+', num, target, sVal);

         
           
}
        return ans;
    }
};