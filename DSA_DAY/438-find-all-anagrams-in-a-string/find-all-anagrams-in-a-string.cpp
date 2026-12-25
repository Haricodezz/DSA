class Solution {
public:
    // bool isAnagram(int idx, string& s, string& p) {

    //     int freq[26] = {0};

    //     for (int i = 0; i < p.size(); i++) {
    //         freq[s[idx + i] - 'a']++;
    //         freq[p[i] - 'a']--;
    //     }

    //     for (auto x : freq) {
    //         if (x != 0)
    //             return false;
    //     }

    //     return true;
    // }

    vector<int> findAnagrams(string s, string p) {
        if (p.size() > s.size())
            return {};

        vector<int> ans;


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
if(flag) ans.push_back(0);

        for (int i = k; i < s.size(); i++) {
            freq[s[i]-'a']++;
            freq[s[i-k]-'a']--;
           

            flag=true;
        for (auto x : freq) {
            if (x != 0)
              {  flag= false;
                break;}
        }
            if(flag) ans.push_back(i-k+1);
        }

        return ans;
    }
};