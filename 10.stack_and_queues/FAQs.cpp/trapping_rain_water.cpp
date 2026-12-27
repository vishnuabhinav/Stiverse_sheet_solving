#include<bits/stdc++.h>
using namespace std;

// need to find how much total water stored in the region;


/// @brief : brute: at every index see left and right max ;
/// @param height : given heights of valies;
/// @return : sum of total water stored;
int trap(vector<int>& height) {
    int n = size(height);
    
    vector<int> rightmax(n);
    rightmax[n-1]= height[n-1];
    for(int i =n-2;i>=0;i--)
    {
        rightmax[i] = max(height[i] , rightmax[i+1]);
    }
    
    vector<int> leftmax(n);
    leftmax[0]= height[0];
    for(int i =1;i<n;i++)
    {
        leftmax[i] = max(height[i] , leftmax[i-1]);
    }

    int water =0;
    for(int i =0;i<n;i++)
    {
        if(min(leftmax[i],rightmax[i]) > height[i])
        {
            water += min(leftmax[i], rightmax[i]) - height[i];
        }
    }

    return water;
}
///// TC =O(3n) ; SC =O(2n);
/// we can merge the last two loops which make TC =O(2n) ;SC =O(n);

/// @brief : better: (my intution): solve for left and right ;
/// @return : take minimum of both to the sum;
int trap(vector<int>& height) {
    int n = size(height);
    
    vector<int> right(n); // stores the stored water at each index only comparing right;
    int maxi = 0;
    for(int i=n-1;i>=0;i--)
    {
        if(maxi > height[i])
        {
            right[i] = maxi - height[i];
        }
        else
        {
            maxi = height[i];
        }
    }

    maxi =0;
    int water =0;
    for(int i =0;i<n;i++)
    {
        if(maxi > height[i])
        {
            water += min(maxi-height[i] , right[i]);
        }
        else 
        {
            maxi = height[i];
        }
    }

    return water;
}
/// TC =O(2n) SC =O(n);

/// @brief : optimal: use two pointers; move the lesser height pointer;
// upto max(height) result only depend on leftmax ; 
// after max(height) result only depends on rightmax;
int trap(vector<int>& height)
{
    int n = size(height);

    int l=0;
    int r=n-1;
    int lmax=0;
    int rmax =0;
    int sum =0;
    while(l<r)
    {
        if(height[l] <= height[r])
        {
            if(lmax > height[l])
            {
                sum += lmax-height[l];
            }
            else lmax = height[l];
            l++;
        }
        else 
        {
            if(rmax > height[r])
            {
                sum += rmax - height[r];
            }
            else 
            {
                rmax = height[r];
            }
            r--;
        }
    }
    return sum;
}
/// TC =O(n); SC =O(1);