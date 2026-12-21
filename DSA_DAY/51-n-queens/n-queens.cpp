class Solution {
public:
    bool isValid( vector<string>& ans, int idx) {
        if(ans.size()==0) return true;
       int row = ans.size();
     int  n = ans[0].size();
// column
       for(int i = row-1;i>=0;i--){
        if(ans[i][idx]=='Q')return false;
       }
       // left diagonal

     int  i= row-1;
     int   j=idx-1;
       while(i>=0 && j>=0){

        if(ans[i][j]== 'Q')return false;

        i--;
        j--;


       }

    //    \\ right upper diagonal
 i= row-1;
       j=idx+1;
       while(i>=0 && j<n){

        if(ans[i][j]== 'Q')return false;

        i--;
        j++;


       }




        return true;
    }

    void solve(int n, vector<vector<string>>& res,vector<string>& ans,int idx) {

        if(idx==n){
            res.push_back(ans);
            return;
        }

        for (int i = 0; i < n; i++) {
            string s(n, '.');
            s[i] = 'Q';

            if (isValid( ans, i)) {
                ans.push_back(s);
               
                solve(n,res,ans,idx+1);
                ans.pop_back();
               

            }
        }
    }
    vector<vector<string>> solveNQueens(int n) {

        vector<vector<string>> res;
        vector<string> ans;


        solve(n, res,ans,0);

        return res;
    }
};