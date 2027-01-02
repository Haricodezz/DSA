class Solution {
public:
    int secondHighest(string s) {
   
     int firstL = -1;
        int secondL = -1;

        for (char x : s) {

            if (x >= '0' && x <= '9') {
                int in = x - '0';

                if (in > firstL) {
                    secondL = firstL;
                    firstL = in;
                }
                else if(in<firstL && in>secondL){
                    secondL=in;
                }
            }
        }
    //    
    
   
        return secondL;
    }
};