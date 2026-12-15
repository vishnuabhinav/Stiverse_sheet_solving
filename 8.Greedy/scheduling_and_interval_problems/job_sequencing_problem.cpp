#include<bits/stdc++.h>
using namespace std;

// given some jobs with job ids;
// each has surtain profit and deadline;

// approach: sort according to the profit ;
// do the highesh profit job at its deadline ;
// if deadline is not free then go for before days;

// for sorting ;
bool comp(vector<int> job1 , vector<int> job2)
{
    if(job1[2] >= job2[2]) return true;
    return false;
}

vector<int> JobScheduling(vector<vector<int>>& jobs) { 
    sort(jobs.begin(), jobs.end() , comp);
    
    // maxdeadline;
    int maxdeadline = 0;
    for(int i=0;i<size(jobs);i++) maxdeadline = max(maxdeadline , jobs[i][1]);

    int n = size(jobs);
    vector<int> days(maxdeadline ,-1);
    int profit = 0;
    int jobcont =0;

    for(int i=0;i<n;i++)
    {
        int dl = jobs[i][1];
        if(days[dl] == -1)
        {
            days[dl] = jobs[i][2];
            profit += jobs[i][2];
            jobcont++;
        }
        else 
        {
            while(dl>=0 && days[dl] != -1)
            {
                dl--;
            }
            if(dl>=0)
            {
                days[dl] = jobs[i][2];
                profit += jobs[i][2];
                jobcont++;
            }
        }
    }

    return {jobcont , profit};
}