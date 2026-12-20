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
    ListNode* mergeNodes(ListNode* head) {
        ListNode dummy(-1);
        ListNode* ptr = &dummy;
        int isZero = 0;
        int sum = 0;
        ListNode* curr = head->next;
        while (curr) {
            if (isZero != curr->val) {
                sum = sum + curr->val;
            } else {
                ptr->next = new ListNode(sum);
                ptr = ptr->next;
                sum = 0;
            }
            curr = curr->next;
        }

        return dummy.next;
    }
};