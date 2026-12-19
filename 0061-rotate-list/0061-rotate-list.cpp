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
    ListNode* rotateRight(ListNode* head, int k) {
        if(!head) return 0; 

        //calculate len
        ListNode* it = head;
        ListNode* newhead = 0;
        int len = 0;
        while(it){
            len++;
            it = it->next;
        }

        if(k % len == 0){
            return head;
        }else{
           int actual = k % len;

           //find new last node
           int last_node = len - actual - 1;
           ListNode* ls = head;
           while(last_node--){
            ls = ls->next;
           }

           //"it" is at new Last node now
            newhead = ls->next;
            ListNode* end = newhead;
            while(end->next){
                end = end->next;
            }
            
            //end is at the end node
            end->next = head;
            ls->next = NULL;
        }
        
        return newhead;

    }
};