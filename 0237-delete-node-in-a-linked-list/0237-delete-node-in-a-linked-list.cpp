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
    void deleteNode(ListNode* node) {
        ListNode* curr = node;
        ListNode* temp = curr->next;

        while(temp->next != NULL){
            curr->val = temp->val;
            curr = temp;
            temp = temp->next;           
        }
        curr->val = temp->val;
        curr->next = NULL;
    }
};