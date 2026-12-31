class Solution {
public:
    string addBinary(string a, string b) {

        int x = a.size();
        int y = b.size();

        int n = max(x, y);

        // Make both strings equal in length
        if(x < y) {
            a = string(y-x, '0') + a;
        }
        else if(y < x) {
            b = string(x-y, '0') + b;
        }

        vector<int> bits(n, 0);

        int carry = 0;

        for(int i = n-1; i >= 0; i--) {

            int sum = (a[i]-'0') + (b[i]-'0') + carry;

            bits[i] = sum % 2;
            carry = sum / 2;
        }

        string ans = "";

        if(carry) ans += '1';

        for(int i = 0; i < n; i++) {
            ans += char(bits[i] + '0');
        }

        return ans;
    }
};