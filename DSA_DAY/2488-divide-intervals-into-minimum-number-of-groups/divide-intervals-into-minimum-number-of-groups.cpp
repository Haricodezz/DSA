class Solution {
public:
    int minGroups(vector<vector<int>>& intervals) {
     int n = intervals.size();

     vector<int> a(n);

     for(int i = 0;i<n;i++){
        a[i]= intervals[i][0];
     }   
 vector<int> b(n);
for(int i = 0;i<n;i++){
        b[i]= intervals[i][1];
     }   
sort(a.begin(),a.end());
sort(b.begin(),b.end());
int i=0;
int j =0;
int cnt=0;
int maxC=0;
while(i<n){
if(a[i]<=b[j]){
    cnt++;
    i++;
}else{
    cnt--;
    j++;
}
maxC= max(maxC,cnt);


}

return maxC;
    }
};