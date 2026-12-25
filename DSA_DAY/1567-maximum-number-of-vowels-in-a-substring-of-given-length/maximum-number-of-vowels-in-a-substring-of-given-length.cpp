class Solution {
public:

    int countV( string sub){
        int cnt=0;
        for(auto x: sub){
            if(x == 'a'|| x=='e'|| x=='i'||x=='o'||x=='u'){
                cnt++;
            }
        }
return cnt;
    }

    int maxVowels(string s, int k) {
        
        int sum= countV(s.substr(0,k));
      int   maxV=sum;
        for( int i = k;i<s.size();i++){
           string a="";
           a+=s[i-k];
           int x=countV(a);
            a="";
            a+=s[i];
            int y= countV(a);

            sum+=y-x;


            maxV=max(maxV,sum);
        }

return maxV;
    }
};