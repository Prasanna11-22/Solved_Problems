class MinStack {
public:
stack<long long> st;
long long mini=LLONG_MAX;
//top=2*old_min-new_min
    MinStack() {
}
    
    void push(int value) {

        if(st.empty()) 
        {
            st.push(value);
            mini=value;
            return;
        }

        if(!st.empty()&&value>=mini)
        {
            st.push(value);
            return;
        }


        if(!st.empty())
        {
        long long enc=2LL*value-mini;
        st.push(enc);
        }
        
        mini=value;

        return;
    }
    
    void pop() {
        
        if(st.top()>=mini)
        {
            st.pop();
            return;
        }

        long long real_min=(2LL*mini)-st.top();
        mini=real_min;
        st.pop();   
    }
    
    int top() 
    {
        if(st.top()>=mini) return st.top(); 
        
        return mini;
    }
    
    int getMin() {
        return mini;
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */