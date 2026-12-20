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
    vector<int> nodesBetweenCriticalPoints(ListNode* head) {
        vector<int> ans({-1,-1}); //minD, maxD

        ListNode* prev = head;
        if(!prev) return ans;
        ListNode* curr = head->next;
        if(!curr) return ans;
        ListNode* frwd = head->next->next;
        if(!frwd) return ans;

        int firstCp = -1;
        int lastCp = -1;
        int minD = INT_MAX;
        int i = 1; // for index
        while(frwd){
            bool isCp = (((curr->val < frwd->val) && (curr->val < prev->val)) ||
            ((curr->val > frwd->val) && (curr->val > prev->val))) ? true : false;
            
            if(isCp && firstCp == -1){
                firstCp = i;
                lastCp = i;
            }else if(isCp){
                minD = min(minD, i - lastCp);
                lastCp = i;
            }
            ++i;
            prev = prev->next;
            curr = curr->next;
            frwd = frwd->next;
        }

        if(lastCp == firstCp){
            // only cp is found
            return ans;
        }else{
            ans[0] = minD;
            ans[1] = lastCp - firstCp;
        }

        return ans;
    }
};