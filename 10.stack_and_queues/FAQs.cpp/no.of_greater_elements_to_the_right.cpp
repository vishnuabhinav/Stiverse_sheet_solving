#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> count_NGE(vector<int> &arr, vector<int> &indices) {
        stack<int> st;
        int n = size(arr);
        int m = size(indices);
        vector<int> ans(m,0);
        for(int i =n-1;i>=0;i--)
        {
            for(int j =0;j<m;j++)
            {
                if(i>indices[j] && arr[i] > arr[indices[j]])
                {
                    ans[j]++;
                }
            }
        }
        return ans;
    }
};