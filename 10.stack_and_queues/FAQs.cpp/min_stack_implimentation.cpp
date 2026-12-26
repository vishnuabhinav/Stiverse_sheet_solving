#include<bits/stdc++.h>
using namespace std;

// implimenting with stack<pairs>   ////// TC = O(1) for all ; // sc = O(2n);
class MinStack {

    stack<pair<int,int>> st;
public:
    MinStack() {
        
    }
    
    void push(int value) {
        if(!st.empty()) 
        {
            st.push({value, value});
        }
        else 
        {
            st.push({value, min(value, st.top().second)});
        }
    }
    
    void pop() {
        st.pop();
    }
    
    int top() {
        return st.top().first;
    }
    
    int getMin() {
        return st.top().second;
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


/////// use new_val = 2*val - min; prev_min = 2*min - val;
long long min(long long n1, long long n2)
{
    return n1>n2? n2:n1;
}

class MinStack {
    stack<long long> st;
    long long mini = LLONG_MAX;
public:
    MinStack() {
        
    }
    
    void push(int value) {
        if(st.empty()) st.push(value);
        else 
        {
            if(mini <= value)
            {
                // so no need to change the value;
                st.push(value);
            }
            else
            {
                long long new_val = 2LL*value - mini;
                st.push(new_val);
            }
        }
        mini = min(mini, value);
    }
    
    void pop() {
        if(!st.empty() && mini > st.top())
        {
            // mini change to prev min;
            mini = 2LL*mini - st.top();
        }
        st.pop();
        if(st.empty()) mini = LLONG_MAX;
    }
    
    long long top() {
        if(mini > st.top()) return mini;
        return st.top();
    }
    
    long long getMin() {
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