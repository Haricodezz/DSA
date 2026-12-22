class Solution {
public:
    long long mod = 1e9 + 7;
    long long power(long long x, long long n) {
        long long ans = 1;

        while(n>0){

            if(n%2==1){
                ans=(ans*x) % mod;
            }
          x=(x*x)% mod;

            n=n/2;
        }
       
        return ans;
    }

    int countGoodNumbers(long long n) {
        long long x;
        if (n % 2 == 0) {
            x = power(20, n / 2);
        } else {
            x = ((power(20, (n - 1) / 2) * 5) % mod);
        }

        return x;
    }
};