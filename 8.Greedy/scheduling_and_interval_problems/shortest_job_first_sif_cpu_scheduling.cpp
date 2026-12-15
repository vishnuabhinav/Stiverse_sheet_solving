#include<bits/stdc++.h>
using namespace std;

//we have to reduce the waiting time ;
//give the time taken to do each process ;
long long solve(vector<int>& bt) {
    sort(bt.begin(),bt.end());
    int t = 0;
    int wt=0;

    for(int i=0;i<size(bt);i++)
    {
        wt += t;
        t += bt[i];
    }

    return wt/size(bt);
}