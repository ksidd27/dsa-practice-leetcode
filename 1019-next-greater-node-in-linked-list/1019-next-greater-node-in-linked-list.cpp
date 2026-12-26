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
    vector<int> nextLargerNodes(ListNode* head) {
        
        // using stack
        vector<int> ll;
        while(head){
            ll.push_back(head->val);
            head = head->next;
        }

        stack<int> st;

        for(int i=0; i<ll.size(); i++){

            while(!st.empty() && ll[i] > ll[st.top()]){
                //ith element is the next greater element index present in stack 
                int lil = st.top();
                st.pop();
                ll[lil] = ll[i];
            }
            st.push(i);
        }
        while(!st.empty()){
            ll[st.top()] = 0;
            st.pop();
        }

        return ll;

        
        /* // iterative way
        vector<int> ans;

        ListNode* temp = head;
        int curr = 0;
        while(temp != NULL){ 
            
            curr = temp->val;
            
            temp = temp ->next;
            if(temp != NULL){
                
                if(temp != NULL && curr < temp->val){
                    ans.push_back(temp->val);
                }else{
                    ListNode* temp2 = temp->next;
                    while( temp2 != NULL && curr >= temp2->val){
                        temp2 = temp2->next;
                    }
                    if( temp2 != NULL){
                        ans.push_back(temp2->val);
                    }else{
                        ans.push_back(0);
                    }
                }
            }else{
                ans.push_back(0);
                // temp = temp->next;
            }
        }
        return ans;
        */
    }
};