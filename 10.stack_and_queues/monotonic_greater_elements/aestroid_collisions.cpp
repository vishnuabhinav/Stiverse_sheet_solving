#include<bits/stdc++.h>
using namespace std;

vector<int> asteroidCollision(vector<int>& asteroids) {
    stack<int> st;
    for(int i=0;i<size(asteroids); i++)
    {
        if(asteroids[i] > 0) 
        {
            st.push(asteroids[i]);
        }
        else 
        {
            while(!st.empty() && st.top()>0 && st.top()<abs(asteroids[i]))
            {
                st.pop();
            }
            if(st.empty() || st.top()<0)
            {
                st.push(asteroids[i]);
            }
            else if(st.top()==(-asteroids[i]))
            {
                st.pop();
            }
        }
    }

    // converting stack into vector;
    vector<int> ans;
    while(!st.empty())
    {
        ans.push_back(st.top());
        st.pop();
    }

    reverse(ans.begin(),ans.end());

    return ans;
}

// changing stack to vector may decrease the TC;

vector<int> asteroidCollision(vector<int>& asteroids) {
    vector<int> st;
    int n = size(st);

    for(int i=0;i<size(asteroids); i++)
    {
        if(asteroids[i] > 0) 
        {
            st.push_back(asteroids[i]);
            n++;
        }
        else 
        {
            while(n && st[n-1]>0 && st[n-1]<abs(asteroids[i]))
            {
                st.pop_back();
                n--;
            }
            if(!n || st[n-1]<0)
            {
                st.push_back(asteroids[i]);
                n++;
            }
            else if(st[n-1]==(-asteroids[i]))
            {
                st.pop_back();
                n--;
            }
        }
    }

    return st;
}