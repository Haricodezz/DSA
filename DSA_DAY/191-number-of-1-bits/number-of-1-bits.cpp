class Solution {
public:
    int hammingWeight(int n) {
        if (n==0) return 0;
        int cnt=0;
        while( n){
            n= n&(n-1);
cnt++;
        }

return cnt;
    }
};