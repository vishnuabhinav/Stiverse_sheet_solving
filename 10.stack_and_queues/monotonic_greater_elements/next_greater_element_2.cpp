#include<bits/stdc++.h>
using namespace std;

// if we can rotate the array like we can travel in a circular form;
// then what is the next greater elemnt of any element ;

// brute : check for every element;
// using i%(n-1) ; tc = O(n*n);

// optimisation :

vector<int> nextGreaterElement(vector<int>& nums) {
    stack<int> st;
    int n = size(nums);
    vector<int> ans(n);         // (nums[i] , its nexgrater);

    for(int i = 2*n-1; i>=0;i--)
    {
        while(!st.empty() && nums[i%n]>=st.top())
        {
            st.pop();
        }
        if(st.empty()) ans[i%n] = -1;
        else ans[i%n] = st.top();
        st.push(nums[i%n]);
    }

    return ans;
}