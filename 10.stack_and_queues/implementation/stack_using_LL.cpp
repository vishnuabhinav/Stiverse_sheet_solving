#include<bits/stdc++.h>
using namespace std;

class node
{
    public:   // if this is not public : you cannot access the any of the below functions in other functions ;
    int val;
    node* next;

    node()
    {
        val = 0;
        next = nullptr;
    }

    node(int x)
    {
        val = x;
        next = nullptr;
    }

    node(int x, node* n)
    {
        val = x;
        next = n;
    }
};


class stack_LL
{
    node * topi = nullptr;
    int size = 0;

    void push(int x)
    {
        node * temp = new node(x , topi);
        topi = temp;
        size ++;
    }

    void pop()
    {
        if(size == 0) return ;
        node* temp = topi;
        if(size != 1) topi = topi->next;

        size --;
        delete temp;
    }

    int top()
    {
        if(size == 0) return 0;
        return topi->val;
    }

    int size()
    {
        return size;
    }
};

// queue using LL; first in first out;

class queue_LL
{
    node* start = nullptr;
    node* end = nullptr;
    int size = 0;

    void push(int x)
    {
        node* temp = new node(x);

        if(size == 0)
        {
            start = temp;
        }
        else
        {
            end->next = temp;
        }
        end = temp;
        size ++;
    }

    void pop()
    {
        if(size == 0) return ;
        node* temp = start;
        start = start->next;
        delete temp;
        size--;
    }

    int top()
    {
        if(size == 0) return 0;
        return start->val;
    }

    int size()
    {
        return size;
    }

};
