class Solution {
public:
    int candy(vector<int>& ratings) {

        int n = ratings.size();

        if(n == 0) return 0;

        int up = 0;
        int down = 0;
        int peak = 1;
        int sum = 1;
     int   i=1;

       while(i<n){

            if(ratings[i-1] == ratings[i]) {
               sum++; i++; continue;
            }
             peak = 1;
             while(i<n && ratings[i-1] < ratings[i] ){
                peak++; sum+=peak; i++;
             }
down=1;
             while(i<n && ratings[i-1] >ratings[i] ){
                sum+=down;i++; down++;



             }
          
if(down > peak) {
                sum+= down-peak;
            }
            
        }

        return sum;
    }
};