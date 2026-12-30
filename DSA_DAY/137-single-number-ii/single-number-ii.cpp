class Solution {
public:
    int singleNumber(vector<int>& nums) {

        int arr[32]={0};

        for (int i = 0; i < 32; i++)

        {
            for (auto x : nums) {

                if ((x >> i) & 1) {
                    arr[i]++;
                }
            }
        }

int n=0;
for( int i=0; i< 31; i++){
if( (arr[i]%3)==1){
    n=n|(1<<i);
}

}
if( arr[31]%3==1){
    n-= 1LL<<31;
}

return n;
    }
};