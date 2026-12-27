class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> mp;
        int i = 0;
        int j = 0;

        double sum = 0;
        int len = 0;

        bool unq = false;
        while (j < s.size()) {

            mp[s[j]]++;
            sum++;
            j++;
            if (sum / mp.size() > 1.0) {
                unq = false;
            } else {
                unq = true;
            }
            
            while (!unq) {
                mp[s[i]]--;
                sum--;
                if (mp[s[i] ]== 0) {
                    mp.erase(s[i]);
                }
                if (sum / mp.size() > 1.0) {
                    unq = false;
                } else {
                    unq = true;
                }

                i++;
            }
            if (unq)
                len = max(len, j - i);
        }

        return len;
    }
};