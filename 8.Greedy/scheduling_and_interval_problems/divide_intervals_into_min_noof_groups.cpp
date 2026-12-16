#include<bits/stdc++.h>
using namespace std;

// find no.of platforms required based on the entry and exit time of n trains ;
// we dont want which train , we just need no.of trains in station at that time;
// so we can just sort incoming and outgoing times indipendently is seperatly given 


// editorial sol1: ///////////// TLE
bool comp(vector<int> v1 , vector<int> v2)
{
    if(v1[0] < v2[0]) return true;
    else if(v1[0] == v2[0]) return v1[1]<v2[1];
    return false;
}

int minGroups(vector<vector<int>>& intervals) {
    int n  = size(intervals);

    vector<vector<int>> scheduls;
    for(int i=0;i<n;i++)
    {
        scheduls.push_back({intervals[i][0] , 1});
        scheduls.push_back({intervals[i][1]+1 , -1}); // hence upto end there will be train;
    }

    sort(scheduls.begin(), scheduls.end(), comp);

    int cnt =-1;
    int maxcnt = -1;
    for(auto v : scheduls)
    {
        cnt += v[1];
        maxcnt = max(maxcnt , cnt);
    }

    return maxcnt ;
}

// editorial sol2: same as above but using map;

int minGroups(vector<vector<int>>& intervals) {
    int n  = size(intervals);

    map<int,int> scheduls;
    for(int i=0;i<n;i++)
    {
        scheduls[intervals[i][0]]++;  // only increments as the key may already exists;
        scheduls[intervals[i][1]+1]--; // hence upto end there will be train;
    }

    int cnt =0;
    int maxcnt = 0;
    for(auto v : scheduls)
    {
        cnt += v.second;
        maxcnt = max(maxcnt , cnt);
    }

    return maxcnt ;
}

// editorial sol3: optimal : using the vector of time range 
int minGroups(vector<vector<int>>& intervals) {
    int n  = size(intervals);

    //finding the range;
    int start = INT_MAX;
    int ended = INT_MIN;
    for(int i=0;i<n ;i++)
    {
        start = min(start, intervals[i][0]);
        ended = max(ended, intervals[i][1]);
    }

    // filling acc to timings ;
    vector<int> timings(ended+2 ,0);  // hence it is 0 indexed;
    for(int i=0;i<n;i++)
    {
        timings[intervals[i][0]]++;
        timings[intervals[i][1] + 1]--;
    }

    // checking the intersections ;
    int cnt =0;
    int maxcnt = 0;
    for(int i=start;i<ended+2;i++)
    {
        cnt += timings[i];
        maxcnt = max(cnt , maxcnt);
    }

    return maxcnt;
}