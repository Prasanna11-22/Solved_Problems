class StockSpanner {
public:
    stack<pair<int,int>> st; //val,len/no of days
    StockSpanner() {}
    
    int next(int price) {

        int len=1;
        while(!st.empty()&&st.top().first<=price)
        {
            len+=st.top().second;
            st.pop();
            
        }

        st.push({price,len});
        
        //cout<<st.top().first<<st.top().second<<endl;
        return st.top().second;
    }
};

/**
 * Your StockSpanner object will be instantiated and called as such:
 * StockSpanner* obj = new StockSpanner();
 * int param_1 = obj->next(price);
 */