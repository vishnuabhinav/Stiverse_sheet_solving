#include<bits/stdc++.h>
using namespace std;

// removing k elements to make the smaller number;
// intution: keep small numbers at first and remove k larger elements;

// approach: store the required number in the stack;
string removeKdigits(string num, int k) {

    stack<char> st;
    for(char i: num)
    {
        while( !st.empty() && k>0 && i-'0' < st.top()-'0')  // we found a smaller element and we can still skip some more elements;
        {
            st.pop();
            k--;  // hence we removed one element;
        }
        st.push(i);
    }

    // if the pop case never come and k is not 0;
    while(k)
    {
        st.pop();
        k--;
    }
    if(st.empty()) return "0";
    
    string ans;
    while(!st.empty())
    {
        ans = ans + st.top();
        st.pop();
    }

    // removing leading 0's
    while(ans.size() != 0 && ans.back()=='0')
    {
        ans.pop_back();
    }

    reverse(ans.begin(), ans.end());

    if(ans.empty()) return "0";
    return ans;
}
// TC = O(3n)+O(k);  SC = O(n)+O(n)

///////////// this is time limit exceeded error
