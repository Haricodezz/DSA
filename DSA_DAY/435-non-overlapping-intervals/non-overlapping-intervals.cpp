class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        

sort(intervals.begin(),intervals.end(),[] (auto &a,auto &b){

return a[1]<b[1];


});
int endT=INT_MIN;
int cnt=0;
for( int i=0; i<intervals.size();i++){

if(intervals[i][0]>=endT){
    endT=intervals[i][1];
    cnt++;
}



}



return intervals.size() - cnt;




    }
};