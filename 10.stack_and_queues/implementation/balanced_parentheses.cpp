#include<bits/stdc++.h>
using namespace std;

// a string is true if it satisfy: open and closeing and order ;

bool isValid(string s) {
    stack<int> st ;         // store the last opening bracket in the st;
    int n = size(s);

    for(auto c: s)
    {
        if( c=='(' || c=='[' || c=='{' )
        {
            st.push(c);
        }
        else if( (!st.empty()) && ((c==')' && st.top() == '(') || (c==']' && st.top() == '[') || (c=='}' && st.top() == '{')) )
        {
            st.pop();
        }
        else return false;
    }

    if(!st.empty()) return false;
    return true;
}

// TC = O(N); SC = O(N);