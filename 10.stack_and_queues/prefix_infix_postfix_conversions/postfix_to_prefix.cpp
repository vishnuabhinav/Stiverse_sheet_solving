#include<bits/stdc++.h>
using namespace std;

// using stack of strings to store the last two elements 
string postToPre(string postfix) {
    int n = size(postfix);
    stack<string> prev;

    for(int i = 0;i<n;i++)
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

            string newstr = postfix[i]+top2+top1;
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
        cout<<"enter the string postfix : ";
        cin>>s;
    
        string infix="";
        infix = postToPre(s);
    
        cout<<"the prefix of this is: "<<infix<<endl;
    }
    while(s != "&");
    return 0;
}