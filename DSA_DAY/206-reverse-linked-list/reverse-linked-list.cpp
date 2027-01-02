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
    ListNode* reverseList(ListNode* head) {
        
        if(head==nullptr || head->next==nullptr) return head;

        ListNode* prev= head;
        ListNode* mover= head->next;
        prev->next=nullptr;
        while(mover!=nullptr){

            ListNode* temp=mover->next;
            mover->next= prev;
            prev=mover;
            mover= temp;


        }

        head= prev;

        return head;



    }
};