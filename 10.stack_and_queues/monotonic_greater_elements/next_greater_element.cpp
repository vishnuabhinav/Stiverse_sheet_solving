#include<bits/stdc++.h>
using namespace std;

// this kind of storing in an order is monotonic;

// brute : find the element and move forward to find the grater elements ;
// tc = O(n*n) sc = O(n);

// optimal : store the elements in a specific order , if the order is distorted remove some top elements to regain the order;

vector<int> nextgrater(vector<int> nums)
{
    stack<int> st;
    int n = size(nums);
    vector<int> ans (n);

    for(int i = n-1; i>=0;i--)
    {
        while(!st.empty() && nums[i]>=st.top())
        {
            st.pop();
        }
        if(st.empty()) ans[i] = -1;
        else ans[i] = st.top();
        st.push(nums[i]);
    }

    return ans;
}


//////// for leetcode : 
// brute: itterate every time ;
vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
    int n1 = size(nums1);
    int n2 = size(nums2);

    vector<int> nexgre;
    nexgre = nextgrater(nums2);

    vector<int> ans(n1);
    for(int i = 0;i<n1;i++)
    {
        for(int j =0;j<n2;j++)
        {
            if(nums1[i] == nums2[j])
            {
                ans[i] = nexgre[j];
            }
        }
    }

    return ans;
}

//////////// optimal: using map for the decrease in TC;

map<int,int> nextgrater2(vector<int> nums)
{
    stack<int> st;
    int n = size(nums);
    map<int,int> ans;         // (nums[i] , its nexgrater);

    for(int i = n-1; i>=0;i--)
    {
        while(!st.empty() && nums[i]>=st.top())
        {
            st.pop();
        }
        if(st.empty()) ans[nums[i]] = -1;
        else ans[nums[i]] = st.top();
        st.push(nums[i]);
    }
    
    return ans;
}

vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
    int n1 = size(nums1);

    map<int,int> nexgre;
    nexgre = nextgrater2(nums2);

    vector<int> ans(n1);
    for(int i = 0;i<n1;i++)
    {
        if(nexgre.find(nums1[i]) == nexgre.end())
        {
            cout<<"not a valid input" ;
            return {};
        }
        ans[i] = nexgre[nums1[i]];
    }

    return ans;
}