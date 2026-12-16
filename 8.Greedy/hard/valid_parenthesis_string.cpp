#include<bits/stdc++.h>
using namespace std;

// in this we have a '*' at which we can add '(',')' or nothing ;

// brute : create all the strings possible with recursion while counting;

// optimal : keeping the renge insted of cnt; whith two variables;
bool checkValidString(string s) {
    int minr = 0;
    int maxr = 0;

    for(auto c : s)
    {
        if(c == '(') 
        {
            minr++;
            maxr++;
        }
        else if(c == ')')
        {
            if(minr > 0) minr--;
            if(maxr > 0) maxr--;
            else return false;
        }
        else
        {
            if(minr) minr--;
            maxr++;
        }
    }

    if(minr ==0) return true;
    return false;
}