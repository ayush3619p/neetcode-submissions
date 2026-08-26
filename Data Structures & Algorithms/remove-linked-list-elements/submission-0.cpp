class Solution {
public:
    ListNode* removeElements(ListNode* head, int val) {

        // Empty list
        if (head == NULL) {
            return head;
        }

        // Remove all matching nodes from the beginning
        while (head != NULL && head->val == val) {
            head = head->next;
        }

        // If everything was removed
        if (head == NULL) {
            return head;
        }

        ListNode* prev = head;
        ListNode* temp = head->next;

        while (temp) {

            if (temp->val == val) {
                // Skip temp
                prev->next = temp->next;
                temp = prev->next;
            }
            else {
                // Move both pointers
                prev = temp;
                temp = temp->next;
            }
        }

        return head;
    }
};