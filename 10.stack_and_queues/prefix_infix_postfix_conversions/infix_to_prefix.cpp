#include<bits/stdc++.h>
using namespace std;

string reverse(string s)
{
    int n = size(s);
    string infix ;
    cout<<"before : "<<s<<endl;
    for(int i=n-1;i>=0;i--)
    {
        if(s[i] == '(') infix.push_back(')');
        else if (s[i] == ')') infix.push_back('(');
        else infix.push_back(s[i]);
    }
    cout<<"after : "<<infix<<endl;
    return infix;
}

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

string infixToPrefix(const string& s) {    // ig "const" means it cannot be changed ;
    
    // step 1: reverse and change '(' & ')';
    int n = size(s);
    string infix ;
    infix = reverse(s);

    // store operations in a stack untle you get a lesser preority operation ;
    stack<char> operators;
    string ans ="" ;

    for(auto c : infix)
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
                while( !operators.empty() && priority(operators.top()) > priority(c))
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

    ans = reverse(ans);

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
        postfix = infixToPrefix(s);
    
        cout<<"the postfix of this is: "<<postfix<<endl;
    }
    while(s != "&");

    return 0;
}