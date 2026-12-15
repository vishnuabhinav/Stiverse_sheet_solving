#include<bits/stdc++.h>
using namespace std;

// two vectors : greed of children , cookies size;
// it says child need size of cookie >= greed[child];
// greedily assign lowest value possible ;

// sort both the vectors and 

int findContentChildren(vector<int>& g, vector<int>& s) {
    int n = size(g);
    int m = size(s);

    int l =0;
    int r =0;

    sort(g.begin(), g.end());
    sort(s.begin(),s.end());

    while(l<n && r<m)
    {
        if(g[l] <= s[r])
        {
            l++;
        }
        r++;
    }

    return l;
}