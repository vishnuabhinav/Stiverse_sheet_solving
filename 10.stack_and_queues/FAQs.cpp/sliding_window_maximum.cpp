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