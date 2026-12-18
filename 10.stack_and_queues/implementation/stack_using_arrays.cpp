#include<bits/stdc++.h>
using namespace std;

// stack / queue is data structure which holds a certain type of data;
// imp operations : push(x), pop(), top(), size(), 


// stack- lifo mechanism (last in first out);
// implementing stack using array ; // let the size be 10;
class stack_using_array{
    int top=-1;
    int st[10];

    void push(int x)
    {
        if(top >= 10) return ;
        top++;
        st[top] = x;
    }

    void pop()
    {
        if(top == -1) return ;
        top--;
    }

    int top()
    {
        if(top == -1) return -1;  // it maybe other than -1;
        return st[top];
    }

    int size()
    {
        return top+1;
    }

    // you can add more functions if needed;
};

// queue - fifo mechanism (first in first out);
// implementing stack using array ; // let the size be 10;
class queue_using_array{
    int start=-1;
    int end = -1;
    int size = 0;
    int st[10];
    int n =10;

    void push(int x){
        if(size == n) return ;  // this cover end==start ;

        if(start == -1) start ++;

        if(end == n-1) end =0;
        else end ++;

        size++;
        st[end] = x;
    }

    void pop()
    {
        if(size == 0) return ;
        if(size == 1)
        {
            start = -1;
            end = -1;
            size--;
            return ;
        }

        size--;
        if(start == n-1) start =0;
        else start ++;
    }

    int top()
    {
        if(size == 0) return -1;
        return st[start];
    }

    int size()
    {
        return size;
    }
};