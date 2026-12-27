#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string minWindow(string s, string t) {
        
        int m = s.size();
        int n = t.size();

        if (n > m)
            return "";

     int freq[126]={0};

        for (char x : t) {
            freq[x]++;
        }

        int missing = t.size();

   
        int minLen = INT_MAX;
        int start = 0;
        int i = 0;
        int j = 0;
        while (j < s.size()) {

            char c = s[j];

        if(freq[s[j]]>0){
            missing--;
        }

            freq[s[j]]--;

            while (missing==0) {

                if (j - i + 1 < minLen) {
                    minLen = j - i + 1;
                    start = i;
                }

                

                freq[s[i]]++;
                if(freq[s[i]]>0){
                    missing++;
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