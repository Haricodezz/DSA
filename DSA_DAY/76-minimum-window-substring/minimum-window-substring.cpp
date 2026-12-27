class Solution {
public:
    string minWindow(string s, string t) {

        int minLen = INT_MAX;
        unordered_map<char, int> mp;
        unordered_map<char, int> st;

        for (auto x : t) {
            mp[x]++;
        }
        int required = mp.size();
        int formed = 0;
        int start = 0;
        int i = 0;
        int j = 0;
        while (j < s.size()) {

            char c = s[j];

            if (mp.find(c) != mp.end()) {

                st[c]++;
                if (mp[c] == st[c]) {
                    formed++;
                }
            }

            while (formed == required) {

                if (j - i + 1 < minLen) {
                    minLen = j - i + 1;
                    start = i;
                }

                char left = s[i];
                if (mp.find(left) != mp.end()) {

                    if (st[left] == mp[left]) {
                        formed--;
                    }
                    st[left]--;
                }
                i++;
            }

            j++;
        }
        if (minLen == INT_MAX)
            return "";

        return s.substr(start, minLen);
    }
};