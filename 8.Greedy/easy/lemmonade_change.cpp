#include<bits/stdc++.h>
using namespace std;

// you have corency 5,10,20; 
// given vector bill which contains the payments of the customer;
// return true if you can return every customer the correct change;

bool lemonadeChange(vector<int>& bills)
{
    // storing the currency I have;
    int five =0;
    int ten = 0;
    // not storing 20 hence we wont give 20 to anyone as change;
    for (int i=0;i<size(bills);i++)
    {
        if(bills[i]==5)
        {
            five++;
        }
        else if(bills[i] == 10)
        {
            if(five !=0)
            {
                five --;
                ten++;
            }
            else return false;
        }
        else
        {
            if(ten != 0 && five != 0)
            {
                ten--;
                five--;
            }
            else if(five >= 3)
            {
                five -=3;
            }
            else return false;
        }
    }
    return true;
}