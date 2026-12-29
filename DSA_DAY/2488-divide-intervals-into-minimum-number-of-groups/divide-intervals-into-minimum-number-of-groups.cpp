class Solution {
public:
    int minGroups(vector<vector<int>>& intervals) {

        map<int,int> events;

        for(auto &x : intervals) {
            events[x[0]]++;
            events[x[1] + 1]--;
        }

        int cnt = 0;
        int ans = 0;

        for(auto &x : events) {
            cnt += x.second;
            ans = max(ans, cnt);
        }

        return ans;
    }
};