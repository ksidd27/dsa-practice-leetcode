class Solution {
public:
    vector<int> previousSmallerElement(vector<int> &v){
        stack<int> s;
        s.push(-1);
        
        vector<int> ans(v.size());
        
        for(int i=0; i<v.size(); i++){
            
            while( s.top() != -1 && v[i] <= v[s.top()] ){
                s.pop();
            }
            
            ans[i] = s.top();
            
            s.push(i);
        }
        return ans;
    }

    vector<int> nextSmallerElement(vector<int> &v){
        stack<int> s;
        s.push(-1);
        
        vector<int> ans(v.size());
        
        for(int i=v.size()-1; i>=0; i--){
            
            while( s.top() != -1 && v[i] <= v[s.top()]){
                s.pop();
            }
            
            ans[i] = s.top();
            
            s.push(i);
        }
        
        return ans;
    }

    int largestRectangleArea(vector<int>& heights) {
        
        vector<int> next = nextSmallerElement(heights);
        vector<int> prev = previousSmallerElement(heights);

        int maxArea = INT_MIN;
        int size = heights.size();

        for(int i=0; i<heights.size(); i++){
            
            if(next[i] == -1){
                next[i] = size;
            }

            int width = next[i] - prev[i] - 1;
            int area = heights[i] * width;

            maxArea = max(maxArea, area);
        } 
        return maxArea;
    }
};