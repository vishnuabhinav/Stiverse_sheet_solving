#include<bits/stdc++.h>
using namespace std;

// there is one meeting room and given start and end times of n meetings;
// we need to get max number of meetings possible;

// be greedy and take the meets which ends faster;

// so sort the vectors using end timing;
bool comp(vector<int> time1 , vector<int> time2)
{
    if(time1[1] < time2[1]) return true;

    return false;
}

int maxMeetings(vector<int>& start, vector<int>& end){
    // store for easy sorting;

    int n = size(start);
    vector<vector<int>> timing(n , vector<int>(3));//{start_time, end_time, jobnumber};

    for(int i=0;i<n;i++)
    {
        timing[i][0] = start[i];
        timing[i][1] = end[i];
        timing[i][2] = i+1;
    }

    sort(timing.begin(),timing.end(),comp);

    int freetime =timing[0][1];
    int cnt =1;
    for(int i=1;i<n ;i++)
    {
        if(freetime <= timing[i][0])
        {
            freetime = timing[i][1];
            cnt ++;
        }
    }

    return cnt;
}