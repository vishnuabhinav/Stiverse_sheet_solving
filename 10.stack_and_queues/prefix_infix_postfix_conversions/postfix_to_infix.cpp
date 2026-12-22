#include<bits/stdc++.h>
using namespace std;

// using stack to store the last 2 elements and do  the operation for last 2;
string postToInfix(string postExp) {
    stack<string> prev;

    for(char c : postExp)
    {
        if( (c>='a' && c<='z') || (c>='0' && c<='9'))
        {
            prev.push({c});
        }
        else 
        {
            if(prev.size()<2) return "not a valid prostfix";
            string top1 = prev.top();
            prev.pop();
            string top2 = prev.top();
            prev.pop();
            string newstr = "("+ top2 + c + top1 + ")";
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
        infix = postToInfix(s);
    
        cout<<"the postfix of this is: "<<infix<<endl;
    }
    while(s != "&");

    return 0;
}