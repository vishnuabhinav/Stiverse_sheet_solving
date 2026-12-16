#include<bits/stdc++.h>
using namespace std;

// it is given we will reach end but ;
// we have to give the minimun no.of jumps;

// brute : tryout all the jumps and take the minimun; using recursions;
int helpper1(int ind ,int jumps, vector<int> jump)
{
    if(ind >= size(jump)-1) return jumps;
    // we can jump from 0 to nums[i];
    int minjumps = INT_MAX;
    for(int i =1;i<jump[ind];i++)
    {
        minjumps = min(minjumps , helpper1(ind+i, jumps+1, jump));
    }
    return minjumps;
}

int jump(vector<int>& nums) {
    return helpper1(0,0,nums);
}
// TC(n^n) SC(n);

// optimised with DP: to TC(n^2) SC(n^2);

// more optimisation: dealing with ranges;
// take the left and right limits of each jump ;
int jump(vector<int>& nums) {
    int n = size(nums);

    int maxi=0;
    int right =0;
    int jumps=0;
    int i=0;
    while(i<n)
    {
        while(i<n && i<=right)
        {
            maxi = max(maxi, i+nums[i]);
            i++;
        }
        jumps++;
        right = maxi;
        if(maxi >= n-1) return jumps;
        if(jumps > i) break;
    }
    return -1;
}