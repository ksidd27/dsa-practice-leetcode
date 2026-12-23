class Solution {
public:
    int longestValidParentheses(string s) {
        /* it counts the total number of matched pairs across the entire string*/
        // stack<char> st;
        // int len = 0;
        // for(int i=0; i<s.length(); i++){

        //     if(s[i] == '('){
        //         st.push(s[i]);
        //     }else if( !st.empty() && s[i] == ')' && st.top() == '('){
        //         len++;
        //         st.pop();
        //     }else if(!st.empty()){
        //         st.pop();
        //     }
        // }
        // return len*2;

        stack<int> st;
        st.push(-1);
        int max_len = 0;

        for(int i=0; i<s.length(); i++){

            if(s[i] == '('){
                st.push(i);
            }else{
                st.pop();
                if(st.empty()){
                    st.push(i);
                }else{
                    max_len = max(max_len, i-st.top());
                }
            }
        }
        return max_len;
    }
};