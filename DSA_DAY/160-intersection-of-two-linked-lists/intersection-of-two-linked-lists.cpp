/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        
        ListNode* l1= headA;
  ListNode* l2= headB;

while(l1!=nullptr && l2!=nullptr){

l1=l1->next;
l2=l2->next;

  }
ListNode* temp1=headA;
ListNode* temp2=headB;
  if(l1==nullptr && l2!=nullptr){
temp1=headB;
temp2=headA;
  }
    if(l1!=nullptr && l2==nullptr){
temp1=headA;
temp2=headB;
  }

 int i=0;
  while(l1!=nullptr){
i++;
l1=l1->next;

  }

   while(l2!=nullptr){
i++;
l2=l2->next;

  }

while(i>0 && temp1!=nullptr){
    temp1=temp1->next;
    i--;
}

while(temp1!=temp2 ){
temp1=temp1->next;
temp2=temp2->next;

}
  
  return temp1;




    }
};