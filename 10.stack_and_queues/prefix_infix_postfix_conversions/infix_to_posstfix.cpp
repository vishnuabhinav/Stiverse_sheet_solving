#include<bits/stdc++.h>
using namespace std;

// infix to postfix conversion;

// function to return preority
int priority(char c)
{
    if(c=='^')
    {
        return 3;
    }
    else if(c=='*' || c== '/') return 2;
    else if(c=='+' || c== '-') return 1;
    return -1;
}

string infixToPostfix(string s) {
    // store operations in a stack untle you get a lesser preority operation ;
    stack<char> operators;
    string ans ="" ;

    for(auto c : s)
    {
        if( (c >= 'a' && c <= 'z') || (c >= '0' && c <= '9'))
        {
            ans.push_back(c);
        }
        else
        {
            if(c=='(') operators.push(c);
            else if(c==')')
            {
                // remove operators and place them in the ans uptp '(';
                while(operators.top() != '(')
                {
                    ans.push_back(operators.top());
                    operators.pop();
                }
                operators.pop();
            }
            else if(operators.empty() || priority(operators.top()) <= priority(c))
            {
                operators.push(c);
            }
            else 
            {
                while( !operators.empty() && priority(operators.top()) >= priority(c))
                {
                    ans.push_back(operators.top());
                    operators.pop();
                }
                operators.push(c);
            }
        }
    }

    while(!operators.empty())
    {
        ans.push_back(operators.top());
        operators.pop();
    }

    return ans;
}

int main()
{
    string s;
    do
    {
        cout<<"enter the string infix : ";
        cin>>s;
    
        string postfix="";
        postfix = infixToPostfix(s);
    
        cout<<"the postfix of this is: "<<postfix<<endl;
    }
    while(s != "&");

    return 0;
}