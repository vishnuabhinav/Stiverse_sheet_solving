#include<bits/stdc++.h>
using namespace std;

// brute: for everu window we can itterate to get maximum 
// TC = O(n*k) ; SC = O(n);

vector<int> maxSlidingWindow(vector<int>& nums, int k) {

    int n = size(nums);
    vector<int> ans(n-k+1);

    for(int i =0;i<=n-k;i++)
    {
        int maxele = nums[i];
        for(int j = i+1;j<i+k-1;j++)
        {
            maxele = max(maxele,nums[i]);
        }
        ans[i] = maxele;
    }

    return ans;
}


/// @brief : using deque.. and concept of monotonic stack;
/// @param k : size of the window;
/// @return : max of all elements in window;
/// @param dq : store index;
vector<int> maxSlidingWindow(vector<int>& nums, int k) {
    deque<int> dq;
    vector<int> ans;
    int n = size(nums);

    for(int i =0;i<n ;i++)
    {
        if( !dq.empty() && dq.front()<= i-k)
        {
            dq.pop_front();
        }

        while( !dq.empty() && nums[dq.back()]<= nums[i])
        {
            dq.pop_back();
        }

        dq.push_back(i);

        if(i >= k-1) ans.push_back(nums[dq.front()]);
    }
    return ans;
}
/// TC = O(n+n); SC = O(n);