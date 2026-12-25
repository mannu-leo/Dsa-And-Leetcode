class MinStack {
public:
    stack<long long>st;
    long long minval=LLONG_MAX;
    MinStack() {
        
    }
    
    void push(int val) {
        if(st.empty()){
            st.push(val);
            minval=val;
        }
        else{
            if(val>=minval){
                st.push(val);
            }
            else{
                long long newval=2LL*val-minval;
                st.push(newval);
                minval=val;
            }
        }
    }

    
    void pop() {
        long long x=st.top();
        if(x<minval){
            minval=2LL*minval-x;
        }
        st.pop();
        
    }
    
    int top() {
        long long x=st.top();
        if(st.empty()){
            return -1;
        }
        else if(x>minval){
            return x;
        }
        return (int) minval;
        
    }
    
    int getMin() {
        return (int)minval;
        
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