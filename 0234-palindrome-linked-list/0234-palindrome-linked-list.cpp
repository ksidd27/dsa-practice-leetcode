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
    bool isPalindrome(ListNode* head) {
        
        if(head->next == NULL){
            return true;
        }

        //Middle node
        ListNode* fast = head->next;
        ListNode* mid = head;

        while( fast != NULL ){
            fast = fast->next;

            if(fast != NULL){
                fast = fast->next;
                mid = mid->next;
            }
        }

        //reversing the LL 
        ListNode* newHead = NULL;
        ListNode* temp = mid->next;
        ListNode* frwd = temp->next;

        while(temp != NULL){
            frwd = temp->next;
            temp->next = newHead;
            newHead = temp;
            temp = frwd;
        }

        mid->next = newHead;
        
        //compare both lists
        //head to mid and newHead to NULL
        ListNode* firstLL = head;
        ListNode* secondLL = newHead;
        while(secondLL != NULL){
            if(firstLL->val != secondLL->val){
                return false;
            }
            else{
                firstLL = firstLL->next;
                secondLL = secondLL->next;
            }
        }

        return true;
    }
};