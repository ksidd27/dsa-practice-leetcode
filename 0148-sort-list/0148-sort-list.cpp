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
    //find mid using slow fast pointer method
    ListNode* findMid(ListNode* &head){
        ListNode* slow = head;
        ListNode* fast = head->next;
        while(fast && fast->next){
            slow = slow->next;
            fast = fast->next->next;
        }
        return slow;
    }

    //merged the list from LC-21 Merge two sorted lists
    ListNode* mergeLL(ListNode* list1, ListNode* list2) {
        if(list1 == NULL){
            return list2;
        }
        if(list2 == NULL){
            return list1;
        }

        if(list1 == NULL && list2 == NULL){
            return NULL;
        }

        ListNode* temp1 = list1;
        ListNode* temp2 = list2;
        ListNode* newHead = new ListNode(0);
        ListNode* curr = newHead;
        while( temp1 != NULL && temp2 != NULL){         

            if( temp1->val <= temp2->val){                
                curr->next = temp1;
                temp1 = temp1->next; 
            }else{
                curr->next = temp2;
                temp2 = temp2->next;
            }
            curr = curr->next;
        }

        if(temp1 != NULL){
            curr->next = temp1;
        }else{
            curr->next = temp2;
        }
        
        return newHead->next;
    }

    ListNode* sortList(ListNode* head) {
        if(head == 0 || head->next == 0){
            return head;
        }

        ListNode* mid = findMid(head);
        ListNode* left = head;
        ListNode* right = mid->next;
        mid->next = NULL;

        //Recursive call
        left = sortList(left);
        right = sortList(right);

        //merge operation
        ListNode* mergedList = mergeLL(left, right);
        return mergedList;
    }
};