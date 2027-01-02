class Solution {
public:
    //to reverse the answer as we pop from stack recursively 
    void popAns(stack<string> &st, string &ans){

        if(st.empty()){
            return;
        }

        string minPath = st.top(); st.pop();
        popAns(st, ans);

        ans += minPath;
    }

    string simplifyPath(string path) {
        
        stack<string> st;
        int i = 0;
        
        while(i < path.size()){
            int start  = i;
            int end = i+ 1;
            
            // until next "/" is one possible string to push in stack
            while( end < path.size() &&  path[end] != '/') {
                end++;
            }

            // from start to end is one string to push
            string minPath = path.substr(start, end - start);

            //to increment i for the next possible string minPath
            i = end;

            
            if( minPath == "/." || minPath == "/"){
                continue;
            }

            if(minPath != "/.."){
                st.push(minPath);
            }else if(!st.empty()){
                st.pop();
            }
            
        }

        string ans = st.empty() ? "/" : ""; // if stack empty means '/' is ans 
        popAns(st, ans); // call for reverse ans 
        return ans;         
    }
};