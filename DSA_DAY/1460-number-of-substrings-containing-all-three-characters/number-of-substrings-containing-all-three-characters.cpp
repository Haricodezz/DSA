class Solution {
public:
    int numberOfSubstrings(string s) {

        int hash[3] = {0};
        int i = 0, j = 0;
        int sum = 0;

        while (j < s.size()) {

            hash[s[j] - 'a']++;

            while (hash[0] >= 1 && hash[1] >= 1 && hash[2] >= 1) {

                hash[s[i] - 'a']--;
                i++;
            }

            sum += i;
            j++;
        }

        return sum;
    }
};