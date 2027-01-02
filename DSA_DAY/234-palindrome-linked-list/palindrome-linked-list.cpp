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

 ListNode* rev(ListNode* head){
        
        if(head==nullptr|| head->next==nullptr){
            return head;
        }
        
        ListNode* prev=head;
        ListNode* mover=head->next;
        prev->next=nullptr;
        while(mover!=nullptr){
            
            ListNode* temp= mover->next;
            
            mover->next= prev;
            prev= mover;
            mover= temp;
            
            
        }
    head= prev;
    
    return head;   
    
    }
    bool isPalindrome(ListNode* head) {

        ListNode* slow = head;
        ListNode* fast = head;

    
        while (fast != nullptr && fast->next != nullptr) {
        
            slow = slow->next;

            fast = fast->next->next;
        }

        if (fast != nullptr)
            slow = slow->next;

       slow= rev(slow);
        fast= head;
        while (slow != nullptr && fast!=nullptr) {
           
            if(fast->val!=slow->val) return false;
       
            slow=slow->next;
            fast=fast->next;
        }


        return true;
    }
};