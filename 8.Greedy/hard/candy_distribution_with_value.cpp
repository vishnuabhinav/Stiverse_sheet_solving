#include<bits/stdc++.h>
using namespace std;

// we have to give candy 
// higher value kid must get higher no.of candy then their neighbors;
// alls kids must get atleast 1 candy;
// we need to reduce no.of candy given ;

// brute : keep left and right traker;
int candy(vector<int>& ratings) {
    int n = size (ratings);
    vector<int> left(n);
    vector<int> right(n);

    left[0] =1;
    int candy_count =1;
    for(int i=1;i<n;i++)
    {
        if(ratings[i] > ratings[i-1])
        {
            candy_count ++;
            left[i] = candy_count;
        }
        else if(ratings[i] <= ratings[i-1])
        {
            candy_count =1;
            left[i] = candy_count;
        }
    }
    
    candy_count =1;
    right[n-1] =1;
    for(int i=n-2;i>=0;i--)
    {
        if(ratings[i] > ratings[i+1])
        {
            candy_count ++;
            right[i] = candy_count;
        }
        else if(ratings[i] <= ratings[i+1])
        {
            candy_count =1;
            right[i] = candy_count;
        }
    }

    // take the max of left and right 
    int sum =0;
    for(int i=0;i<n;i++)
    {
        sum += max(left[i],right[i]);
    }

    return sum;
}

// better : we can reduce the usage of right ;
int candy(vector<int>& ratings) {
    int n = size (ratings);
    vector<int> left(n);

    left[0] =1;
    int candy_count =1;
    for(int i=1;i<n;i++)
    {
        if(ratings[i] > ratings[i-1])
        {
            candy_count ++;
            left[i] = candy_count;
        }
        else
        {
            candy_count =1;
            left[i] = candy_count;
        }
    }
    
    int right =1;
    int sum =max(1, left[n-1]);
    for(int i=n-2;i>=0;i--)
    {
        if(ratings[i] > ratings[i+1])
        {
            right += 1;
        }
        else
        {
            right =1;
        }
        sum += max(left[i] , right);
    }

    return sum;
}

// optimal : using the slopes alone;

// better : we can reduce the usage of right ;
int candy(vector<int>& ratings) {
    int n = size (ratings);
    
    int i =1;
    int sum =1;
    int down =1;
    int peak =1;
    while(i<n)
    {
        if(ratings[i] == ratings[i-1])
        {
            sum +=1;
            i++;
        }
        
        peak =1;
        while(i<n && ratings[i]>ratings[i-1])
        {
            peak ++;
            sum += peak;
            i++;
        }
        
        down =1;
        while(i<n && ratings[i]< ratings[i-1])
        {
            sum += down;
            down ++;
            i++;
        }
        if(peak < down) sum = sum + (down-peak);
    }

    return sum ;
}
