class Solution {
public:
    // int countV(string sub) {
    //     int cnt = 0;
    //     for (auto x : sub) {
    //         if (x == 'a' || x == 'e' || x == 'i' || x == 'o' || x == 'u') {
    //             cnt++;
    //         }
    //     }
    //     return cnt;
    // }

    int maxVowels(string s, int k) {
        int cnt = 0;
        char x;
        for (int i = 0; i < k; i++) {
            x = s[i];
            if (x == 'a' || x == 'e' || x == 'i' || x == 'o' || x == 'u') {
                cnt++;
            }
        }

        int maxV = cnt;
        for (int i = k; i < s.size(); i++) {
            x = s[i];
            if (x == 'a' || x == 'e' || x == 'i' || x == 'o' || x == 'u') {
                cnt++;
            }

            x = s[i - k];
            if (x == 'a' || x == 'e' || x == 'i' || x == 'o' || x == 'u') {
                cnt--;
            }
            ;


            maxV = max(maxV,cnt);
            if(maxV == k) return k;
        }

        return maxV;
    }
};