#include<bits/stdc++.h>
using namespace std;

// using stack of strings to store the last two elements 
string preToPost(string postfix) {
    int n = size(postfix);
    stack<string> prev;

    for(int i=n-1 ;i>=0;i--)
    {
        if(postfix[i]<='z' && postfix[i]>= 'a')
        {
            prev.push({postfix[i]});
        }
        else
        {
            if(size(prev) < 2) return " give a valid input";
            string top1 = prev.top();
            prev.pop();
            string top2 = prev.top();
            prev.pop();

            string newstr = top1+top2+postfix[i];
            prev.push(newstr);
        }
    }

    return prev.top();
}


int main()
{
    string s;
    do
    {
        cout<<"enter the string perfix : ";
        cin>>s;
    
        string infix="";
        infix = preToPost(s);
    
        cout<<"the postfix of this is: "<<infix<<endl;
    }
    while(s != "&");
    return 0;
}