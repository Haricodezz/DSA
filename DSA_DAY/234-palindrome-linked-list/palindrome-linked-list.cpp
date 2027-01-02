/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    bool isPalindrome(ListNode* head) {

        ListNode* slow = head;
        ListNode* fast = head;

        string s = "";
        while (fast != nullptr && fast->next != nullptr) {
            s += ('0' + slow->val);
            slow = slow->next;

            fast = fast->next->next;
        }

        if (fast != nullptr)
            slow = slow->next;

        reverse(s.begin(), s.end());
int i =0;
        while (slow != nullptr) {
            char c= '0' + slow->val;
            if(s[i]!=c) return false;
            i++;
            slow=slow->next;

        }


        return i==s.size();
    }
};