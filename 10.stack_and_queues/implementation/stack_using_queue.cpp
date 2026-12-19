#include<bits/stdc++.h>
using namespace std;


// take a queue and reverse it at every push ;
class stack_using_queue
{
    queue<int> q;

    void push (int x)
    {
        int s = q.size();
        q.push(x);

        for(int i=0;i<s;i++)
        {
            q.push(q.front());
            q.pop();
        }
    }

    void pop()
    {
        q.pop();
    }

    int top()
    {
        return q.front();
    }

    int size()
    {
        return q.size();
    }

};


// approach 1 : keep st1 st2; 
// while pushing empty st1 and push x to st1;
// again push all st2 elements into st1;
class queue_using_stack
{
    stack<int> st1;
    stack<int> st2;

    void push(int x)
    {
        int n = st1.size();
        while(!st1.empty())
        {
            st2.push(st1.top());
            st1.pop();
        }

        st1.push(x);
        while(!st2.empty())
        {
            st1.push(st2.top());
            st2.pop();
        }
    }

    void pop()
    {
        st1.pop();
    }

    int top()
    {
        return st1.top();
    }

    int size()
    {
        return st1.size();
    }
};


// approach 2: push directly to st1;
// while top() or pop() first check st2 if empty move elements in st2 to st1;
// then return top of st2;
class queue_using_stack_2
{
    stack<int> st1;
    stack<int> st2;

    void push(int x)
    {
        st1.push(x);
    }

    void pop()
    {
        if(st2.size() == 0)
        {
            while(!st1.empty())
            {
                st2.push(st1.top());
                st1.pop();
            }
        }

        st2.pop();
    }

    int top()
    {
        if(st2.size() == 0)
        {
            while(!st1.empty())
            {
                st2.push(st1.top());
                st1.pop();
            }
        }

        return st2.top();
    }

    int size()
    {
        return st1.size() + st2.size();
    }

};
