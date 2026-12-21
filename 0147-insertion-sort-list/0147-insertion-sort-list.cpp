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
    ListNode* insertionSortList(ListNode* head) {
        
        ListNode* dummy = new ListNode(0); // Dummy node to manage the sorted list
        ListNode* curr = head;

        while (curr != NULL) {

           
            ListNode* nextNode = curr->next;

            // Find the correct insertion position
            ListNode* prev = dummy;

            while (prev->next != NULL &&
                   prev->next->val <= curr->val) {

                prev = prev->next;
            }

            // Insert current node into the sorted list
            curr->next = prev->next;
            prev->next = curr;

            // Move to the next original node
            curr = nextNode;
        }

        return dummy->next;
    }
};
