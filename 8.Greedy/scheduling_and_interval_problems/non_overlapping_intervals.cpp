#include<bits/stdc++.h>
using namespace std;

// given some intervels we need to make in non overlapping ;
// by removing min no.of intervels;

// same as N-meetings in one room 

bool comp(vector<int>int1 , vector<int> int2)
{
    if(int1[1] < int2[1]) return true;
    return false;
}

int eraseOverlapIntervals(vector<vector<int>>& intervals) {
    sort(intervals.begin(),intervals.end(), comp);

    int intend = intervals[0][1];
    int cnt =1;

    for(int i = 0;i<size(intervals);i++)
    {
        if(intend <= intervals[i][0])
        {
            cnt++;
            intend = intervals[i][1];
        }
    }

    return size(intervals)-cnt;
}