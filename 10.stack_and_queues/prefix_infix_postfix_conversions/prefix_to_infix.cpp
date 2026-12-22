#include<bits/stdc++.h>
using namespace std;

// using a stack of strings to store last two elements for operation;
string prefixToInfix(string s) {
    int n = size(s);
    stack<string> prev;

    for(int i =n-1;i>=0;i--)
    {
        if((s[i]<='z' && s[i]>='a') || (s[i]<='9' && s[i]>='0'))
        {
            prev.push({s[i]});
        }
        else
        {
            if(size(prev) < 2) return "given prefix is not valid ";
            string top1 = prev.top();
            prev.pop();
            string top2 = prev.top();
            prev.pop();
            
            string newstr = "(" + top1 + s[i] + top2 + ")";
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
        cout<<"enter the string prefix : ";
        cin>>s;
    
        string infix="";
        infix = prefixToInfix(s);
    
        cout<<"the infix of this is: "<<infix<<endl;
    }
    while(s != "&");

    return 0;
}