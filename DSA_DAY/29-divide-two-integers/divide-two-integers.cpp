class Solution {
public:
    int divide(int dividend, int divisor) {

if(dividend==0) return 0;

           bool flag=(dividend<0)^ (divisor<0);
 
      long long a= abs((long long)dividend);
      long long b= abs((long long)divisor);

        if(b>a) return 0;
        if(b==a) flag? -1:1;

if(b ==1){
    
    if(flag) {
        
        return -a;
        
        
        }
    if(a>= INT_MAX) return INT_MAX;

    return a;
}
    
       long long sum=b;
       long long cnt=1;
        
        while( sum<=a){
            
            sum=sum<<1;
            cnt= cnt<<1;

        }
        sum=sum>>1;
        cnt=cnt>>1;
        if(sum==a){
            
            if(flag) return -cnt;

            return cnt;
            
            }
       

        while(sum<=a){
            sum+=b;
            cnt++;
        }

        cnt--;
        if(flag){
           return -cnt;
        }

return cnt;
    }
};