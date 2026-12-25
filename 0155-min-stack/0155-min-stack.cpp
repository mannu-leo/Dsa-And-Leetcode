class MinStack {
public:
    stack<int>st;
    stack<int>s1;
    int minval=INT_MAX;
    MinStack() {
        
    }
    
    void push(int val) {
        st.push(val);
        if(s1.empty()){
            s1.push(val);
        }
        else{
            s1.push(min(s1.top(),val));
        }
        
    }
    
    void pop() {
        st.pop();
        s1.pop();
        
    }
    
    int top() {
        return st.top();
        
    }
    
    int getMin() {
        return s1.top();
        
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