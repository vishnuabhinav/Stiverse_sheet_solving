#include<bits/stdc++.h>
using namespace std;

// given an array saying what is max you can jump from their;
// if you can reach end then return true;


// go to every index and check what is the max he can go;
bool canJump(vector<int>& nums) {
    int maxind=0;
    int n = size(nums);

    for(int i=0;i<n;i++)
    {
        if(i <= maxind)
        {
            maxind = max(maxind , i+nums[i]);
            if(maxind >= n-1) return true;
        }
        else return false;
    }

    return true;
}