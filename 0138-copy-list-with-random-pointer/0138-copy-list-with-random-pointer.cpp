/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    // Node* helperOn(Node* head, unordered_map<Node*, Node*>&mp){
    //     if(head == 0) return 0;

    //     Node* newHead = new Node(head->val);
    //     mp[head] = newHead;
    //     newHead->next = helperOn(head->next, mp);

    //     if(head->random){
    //         newHead->random = mp[head->random];
    //     }
    //     return newHead;
    // }
    Node* copyRandomList(Node* head) {
        // unordered_map<Node*, Node*> mp;
        // return helperOn(head, mp);

        if(!head) return 0;
        //space optimized way
        //Step - 1: clone the LL and make A -> A' 
        Node* it = head;
        while(it){
            Node* cloneNode = new Node(it->val);
            cloneNode->next = it->next;
            it->next = cloneNode;
            it = it->next->next;
        }

        //Step-2: Assign Random pointer using old nodes 
        it = head;
        while(it){
            Node* cloneNode = it->next;
            cloneNode->random = it->random ? it->random->next : nullptr;
            it = it->next->next;
        }

        //step-3: Detact A and A'
        it = head;
        Node* cloneHead = it->next;
        while(it){
            Node* cloneNode = it->next;
            it->next = it->next->next;
            if(cloneNode->next){
                cloneNode->next = cloneNode->next->next;
            }
            it = it->next;
        }
        return cloneHead;
    }
};