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
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        ListNode* a = headA;
        ListNode* b = headB;

        while(a->next && b->next){
            if(a==b){
                return a;
            }
            a=a->next;
            b=b->next;
        }

        if(a->next == 0 && b->next == 0 && a!=b) return 0;

        if( a->next == 0){
            //b List is larger
            //find by how much?
            int blen = 0;
            while(b->next){
                blen++;
                b = b->next;
            }

            //headB at headB+blen position
            while(blen--){
                headB = headB->next;
            }
        }else{
            //a list is larger
            //find by how much?
            int alen = 0;
            while(a->next){
                alen++;
                a=a->next;
            }
            
            //put headA at headA + alen position
            while(alen--){
                headA = headA->next;
            }
        }

        while(headA != headB){
            headA = headA->next;
            headB = headB->next;
        }

        return headA;

    }
};