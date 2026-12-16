#include<bits/stdc++.h>
using namespace std;

// insert the given interval ; 
// if you get overlapping , mix the intervals to remove the overlapping ;

//  check for intersection 
vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
    vector<vector<int>> ans ; // to return final intervels;

    // segment of left which not overlapp and right part ;
    // so break the problem into 3 parts 
    int n = size(intervals);

    int i=0;
    // left non overlapping part;
    while(i<n && newInterval[0] > intervals[i][1])
    {
        ans.push_back(intervals[i]);
        i++;
    }

    // middle overlapping part;
    int start=newInterval[0];
    int end =newInterval[1];
    while(i<n && newInterval[1] >= intervals[i][0])
    {
        start = min(start , min(intervals[i][0] , newInterval[0]));
        end = max (end , min(intervals[i][1] , newInterval[1]));
        i++;
    }
    ans.push_back({start,end});

    // right part;
    while(i<n)
    {
        ans.push_back(intervals[i]);
        i++;
    }

    return ans;
}