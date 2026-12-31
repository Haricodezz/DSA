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
    ListNode* removeElements(ListNode* head, int val) {
        



if(head==nullptr)return head;
if(head->next==nullptr){
    if(head->val==val){ 
    delete head;
    return nullptr;}
    return head;
}

while(head->val==val){
    ListNode* temp=head;
    head=head->next;
    delete temp;
if(head==nullptr)return head;
}

ListNode* prev=head;;
ListNode* mover=head;


while(mover->next!=nullptr){
    if(mover->val==val){

        prev->next=mover->next;
        ListNode* temp=mover;
        mover=mover->next;
        delete temp;
        continue;
    }
    prev=mover;
    mover=mover->next;

}

if(mover->val==val){

        prev->next=mover->next;
        ListNode* temp=mover;
      
        delete temp;
     
    }


return head;
    }
};