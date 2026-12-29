class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        // if(intervals.empty()) return {};
        vector<vector<int>> ans;
        // sort the ARRAY
        int n = intervals.size();
        sort(intervals.begin(), intervals.end());
        int x = intervals[0][0];
        int y = intervals[0][1];
        for (int i = 0; i < n; i++) {
            int a = intervals[i][0];
            int b = intervals[i][1];
            if (a <= y) {
               y=max(y,b);
            } else {
               
                ans.push_back({x,y});
                x = a;
                y = b;
            }
        }
     
         
                ans.push_back({x,y});

        return ans;
    }
};