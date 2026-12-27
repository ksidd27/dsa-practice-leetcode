class StockSpanner {
public:
    // stack<pair<int, int>> st; //using pair stack
    stack<int> st;
    vector<int> prices;
    StockSpanner() {
        
    }
    
    //without using pair stack
    int next(int price) {

        int idx = prices.size();
        prices.push_back(price);
        
        // Pop indices whose prices are <= today's price
        while (!st.empty() && prices[st.top()] <= price) {
            st.pop();
        }
        
        int span = st.empty() ? (idx + 1) : (idx - st.top());
        st.push(idx);
        
        return span;
    }

    /*
    //using pair 
    int next(int price) {
        int span = 1;

        //find the previous greater element with its span and pop untill that
        while(!st.empty() && st.top().first <= price){
            span += st.top().second;
            st.pop();
        }

        //push the new if found with updated span if done
        st.push({price, span});
        return span;
    }
    */
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */