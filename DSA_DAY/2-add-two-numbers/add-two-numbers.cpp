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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {

        ListNode* head = new ListNode();

        ListNode* mover = head;
        int carry = 0;
        while (l1 != nullptr && l2 != nullptr) {

            int a = l1->val;
            int b = l2->val;
            int val1 = a + b + carry;
            carry = val1 / 10;
            int val2 = val1 % 10;
            ListNode* temp = new ListNode(val2);
            mover->next = temp;
            mover = temp;
            l1 = l1->next;
            l2 = l2->next;
        }

        while (l1 != nullptr) {
            int a = l1->val;
            int val2;
            if (carry != 0) {
                int val1 = a + carry;
                carry = val1 / 10;
                 val2 = val1 % 10;
            }else{
                 val2=a;
            }
            ListNode* temp = new ListNode(val2);
            mover->next = temp;
            mover = temp;
            l1 = l1->next;
        }
         while (l2 != nullptr) {
            int a = l2->val;
             int val2;
            if (carry != 0) {
                int val1 = a + carry;
                carry = val1 / 10;
               val2 = val1 % 10;
            }else{
                 val2=a;
            }
            ListNode* temp = new ListNode(val2);
            mover->next = temp;
            mover = temp;
            l2 = l2->next;
        }
        
        if(carry!=0){

            ListNode* temp = new ListNode(carry);
            mover->next = temp;
            mover = temp;
        }

        ListNode* temp=head;
        head=head->next;
        delete temp;
        return head;

    }
};