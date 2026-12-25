class Solution {
public:
    bool checkInclusion(string p, string s) {
          if (p.size() > s.size())
            return false;

      


int k = p.size();
        int freq[26] = {0};

        for (int i = 0; i <k ; i++) {
            freq[s[ i] - 'a']++;
            freq[p[i] - 'a']--;
        }

     bool flag=true;
     for (auto x : freq) {
            if (x != 0)
           {     flag= false;
                break;}
        }
if(flag) return true;;

        for (int i = k; i < s.size(); i++) {
            freq[s[i]-'a']++;
            freq[s[i-k]-'a']--;
           

            flag=true;
        for (auto x : freq) {
            if (x != 0)
              {  flag= false;
                break;}
        }
            if(flag) return true;;
        }

       return false;     
    }
};