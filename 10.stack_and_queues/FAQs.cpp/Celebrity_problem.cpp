#include<bits/stdc++.h>
using namespace std;

/// @brief : brute: asking every person about other and storing the result in i_know , know_me arrays;
/// @return celebrity number;
int celebrity(vector<vector<int>> &M){
    int n = size(M);
    vector<int> know_me(n,0);
    vector<int> i_know(n,0);

    for(int i =0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(M[i][j]==1)
            {
                i_know[i]++;
                know_me[j]++;
            }
        }
    }

    for(int i =0;i<n;i++)
    {
        if(i_know[i]==0 && know_me[i]==n-1)
        {
            return i;
        }
    }
    return -1;
}

///// optimal : ask every person about only one other person and do elemenation;
/// finally verify if your ans is correct or not;
int celebrity2(vector<vector<int>> &M){
    int n = size(M);
    int top=0;
    int down= n-1;

    while(top < down)
    {
        if(M[top][down]==1) top++;
        else down--;
    }

    if(top == down)
    {
        for(int i =0;i<n;i++)
        {
            if(M[top][i]!=0) return -1;
            if(M[i][top]!=1 && i!=top) return -1;
        }
    }
    return top;
}

int main()
{
    int n ;
    cout<<"enter no.of people : ";
    cin>>n;
    vector<vector<int>> M(n, vector<int>(n));

    cout<<"enter the matrix : ";
    for(int i =0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            cin>>M[i][j];
        }
    }

    cout<<"the celebrity is : "<<celebrity2(M);
    return 0;
}