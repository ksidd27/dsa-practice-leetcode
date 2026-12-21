class Solution {
public:
    bool isValid(string s) {
        

        stack<char> ch;

        for(int i=0; i<s.length(); i++){        
            
            // Push expected closing brackets for every opening bracket
            if(s[i] == '('){
                ch.push(')');
            }else if(s[i] == '['){
                ch.push(']');
            }else if(s[i] == '{'){
                ch.push('}');
            }else{
                // If stack is empty or top doesn't match the closing bracket
                if(ch.empty() || s[i] != ch.top()){
                    return false;
                }
                ch.pop();
            }
        }

         // Valid only if all opening brackets were closed
        return ch.empty();
    }
};