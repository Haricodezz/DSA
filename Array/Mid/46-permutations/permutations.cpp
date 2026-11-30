class Solution {
public:
    void solve(vector<int> ip, vector<int> op, vector<vector<int>>& v) {

        if (ip.size() == 0) {
            v.push_back(op);
            return;
        }

        unordered_set<int> mp;

        for (int i = 0; i < ip.size(); i++) {

            if (mp.find(ip[i]) == mp.end()) {
                mp.insert(ip[i]);
                int temp=ip[i];
                ip.erase(ip.begin() + i);
                op.push_back(temp);
                solve(ip,op,v);
                //backtrack
                op.pop_back();
                ip.insert(ip.begin() + i,temp);
            }
        }
    }

    vector<vector<int>> permute(vector<int>& nums) {
  vector<vector<int>> ans;
  vector<int> op;
  solve(nums,op,ans);

  return ans;

    }
};