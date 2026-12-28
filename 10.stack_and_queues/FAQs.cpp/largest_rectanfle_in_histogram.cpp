#include<bits/stdc++.h>
using namespace std;

/// @brief : brute: find prev smaller element and nest smaller element;
/// @param heights : give heights of the rectangles;
/// @return : max area of the rectangle;


/// @brief : using the monotonic stack , update the data while poping to maintain monotonicity;
/// using monotonically increasing stack; 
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
            area = st.empty()? area*(i+1) : area*(i-1-st.top());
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