#include<bits/stdc++.h>
using namespace std;

// return sum of minimums of all the subarrays 

// brute : generate all the subarrays and find the minimun and sum them;
// TC = O(n*n);

// optimal: finding the no.of times a element contributed in the sum;
// it is found by using next smaller element and previous smaller element;
vector<int> findNSE(vector<int>& nums)
{
    int n = size(nums);
    vector<int> nse(n);
    stack<int> st;

    for(int i =n-1;i>=0;i--)
    {
        while( !st.empty() && nums[st.top()]>= nums[i])
        {
            st.pop();
        }

        nse[i] = st.empty()? n : st.top();

        st.push(i);
    }
    return nse;
}

vector<int> findPSE(vector<int> & nums)
{
    int n = size(nums);
    vector<int> pse(n);
    stack<int> st;

    for(int i=0;i<n;i++)
    {
        while(!st.empty() && nums[st.top()]> nums[i])  // remove only grater one;
        {
            st.pop();
        }

        pse[i] = st.empty()? -1 : st.top();

        st.push(i);
    }

    return pse;
}

int sumSubarrayMins(vector<int>& arr) {
    int n = size(arr);

    vector<int> nse = findNSE(arr);
    vector<int> pse = findPSE(arr);

    int total = 0;
    int mod = (int)(1e9+7);
    // finding contribution of each number in arr;
    // hence we take min. we found pse and nse;
    for(int i =0;i<n ;i++)
    {
        int left = i-pse[i];
        int right = nse[i]-i;

        total = (total + (right*left*1LL*arr[i]) %mod ) %mod;
    }

    return total;
}