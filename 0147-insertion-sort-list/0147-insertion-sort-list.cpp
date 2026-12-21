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

            ListNode* nextNode = curr->next;  // Save the next node before changing links
            ListNode* prev = dummy; // Find the correct insertion position

            while (prev->next != NULL &&
                   prev->next->val <= curr->val) {

                prev = prev->next;
            }

            curr->next = prev->next;  // Insert current node into the sorted list
            prev->next = curr;
            
            curr = nextNode;  // Move to the next original node
        }
        return dummy->next;
    }
};
