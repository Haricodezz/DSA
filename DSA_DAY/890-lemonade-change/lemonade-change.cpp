class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        int five = 0;
        int ten = 0;

        for (auto bill : bills) {

            if (bill == 5) {
                five++;
            }

            else if (bill == 10) {
                if (five == 0)
                    return false;
                five--;
                ten++;
            } else {
                if (five == 0)
                    return false;
                if (ten > 0) {
                    ten--;
                    five--;
                }
                else{
                    if(five<3) return false;
                    five-=3;
                }
            }
        }
        return true;
    }
};