class Solution {
public:
    bool isAnagram(int idx, string& s, string& p) {

        int freq[26] = {0};

        for (int i = 0; i < p.size(); i++) {
            freq[s[idx + i] - 'a']++;
            freq[p[i] - 'a']--;
        }

        for (auto x : freq) {
            if (x != 0)
                return false;
        }

        return true;
    }

    vector<int> findAnagrams(string s, string p) {
        if (p.size() > s.size())
            return {};

        vector<int> ans;

        for (int i = 0; i < s.size() - p.size() + 1; i++) {

            if (isAnagram(i, s, p)) {
                ans.push_back(i);
            }
        }

        return ans;
    }
};