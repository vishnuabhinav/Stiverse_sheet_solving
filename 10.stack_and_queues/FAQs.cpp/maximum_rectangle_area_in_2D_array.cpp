#include<bits/stdc++.h>
using namespace std;

int largestRectangleArea(vector<int>& heights) {
    stack<int> st;
    int n = size(heights);
    int maxa = 0;

    for(int i=0;i<n;i++)
    {
        while( !st.empty() && heights[st.top()] > heights[i])
        {
            int area = heights[st.top()];  // height;
            st.pop();
            area = st.empty()? area*(i) : area*(i-1-st.top());
            maxa = max(maxa , area);
        }
        st.push(i);
    }

    // removing complete elements from the stack ;
    while(!st.empty())
    {
        int area = heights[st.top()];
        st.pop();
        area = st.empty()? area*(n) : area*(n-1-st.top());
        maxa = max(maxa, area);
    }

    return maxa;
}

/// @brief : take every row as a histrogram and pass to prev question;
/// @param matrix : contains 0s and 1s ;
/// @return : maximum area of all ractangles formed;
int maximalRectangle(vector<vector<char>>& matrix) {
    int n = size(matrix);
    int m = size(matrix[0]);
    vector<int> heights(m);
    int max_area =0;

    for(int i =0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            if(matrix[i][j] = '0') heights[j] = 0;
            else heights[j] = heights[j] + 1;
        }

        max_area = max(largestRectangleArea(heights), max_area);
    }

    return max_area;
}