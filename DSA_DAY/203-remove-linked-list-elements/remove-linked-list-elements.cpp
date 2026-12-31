class Solution {
public:
    ListNode* removeElements(ListNode* head, int val) {

        while (head != nullptr && head->val == val) {
            ListNode* temp = head;
            head = head->next;
            delete temp;
        }

        if (head == nullptr) return nullptr;

        ListNode* prev = head;

        while (prev->next != nullptr) {

            if (prev->next->val == val) {

                ListNode* temp = prev->next;
                prev->next = temp->next;

                delete temp;
            }
            else {
                prev = prev->next;
            }
        }

        return head;
    }
};