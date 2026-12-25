class Solution {
public:
    string removeDuplicates(string s) {

        //using stack 
        stack<int> st;    
        string ans;

        for(auto ch: s){

            if(!st.empty() && st.top() == ch){
                //pair the chars and pop the top which removes the adjacent duplicates
                st.pop();
            }else{
                //if top() is not the same char than just push
                st.push(ch);
            }
        }

        //add remaining char to answer string 
        while(!st.empty()){
            ans += st.top();
            st.pop();
        }

        //this will reverse the ans so we do it again
        reverse(ans.begin(), ans.end());
        return ans;

        //--------------------------------------------------------

        /* //iterative way to solve 
        int n = s.length();
        string ans = "";
        for(int i=0; i<n; i++){

            if((ans.length() > 0) && (ans.back() == s[i])){
                ans.pop_back();
            }else{
                ans.push_back(s[i]);
            }

            //without using back()
            // if((ans.length() > 0) &&  (ans[ans.length()-1] == s[i])){
            //     ans.pop_back();
            // }else{
            //     ans.push_back(s[i]);
            // }
        }
        return ans;
        */
    }
};