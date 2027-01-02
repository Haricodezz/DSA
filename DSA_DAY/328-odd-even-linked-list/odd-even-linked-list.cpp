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
    ListNode* oddEvenList(ListNode* head) {

        if (head == nullptr || head->next == nullptr ||
            head->next->next == nullptr)
            return head;

        ListNode* prev = head;
        ListNode* curr = head->next;

        while (curr!=nullptr && curr->next != nullptr) {
            ListNode* temp = curr->next->next;

            
            curr->next->next =prev->next;
            prev->next = curr->next;
            prev = prev->next;
            curr->next = temp;
            // if (curr == nullptr)
            //     break;
            curr = curr->next;
        }

        return head;
    }
};