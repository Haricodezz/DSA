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
      ListNode* A= headA;
      ListNode* B=headB;


    int a=0;
      while(A!=nullptr){
        A=A->next;
        a++;
      }  

        int b=0;
      while(B!=nullptr){
        B=B->next;
        b++;
      } 

    A=headA;
    B=headB;


    if(a<b){
        while(b-a>0){
            b--;
            B=B->next;

        }

    }else if( b<a){
            while(a-b>0){
                a--;
                A=A->next;
            }

        }

    while(A!=B){
         A=A->next;
        B=B->next;
 
    }

return A;

    }
};