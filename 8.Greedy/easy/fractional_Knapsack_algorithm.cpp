#include<bits/stdc++.h>
using namespace std;

// given vector of pairs (value , weight) 
// you have maximise the value within the given weight;
// you can take fractional value ;

// approach : sort the vector in order of value/weight ;

// hence we have to sort in a different way ;
bool comp(vector<long long> val1 , vector<long long> val2)
{
    if(val1[0]/val1[1]  >=  val2[0]/val2[1]) 
    {
        return true;
    }

    return false;
}

double fractionalKnapsack(vector<vector<long long>>& val, long long capacity) {
    
    // sorting the val;
    sort(val.begin(), val.end(), comp);

    double totval = 0;

    for(int i=0;i<size(val);i++)
    {
        if(val[i][1] <= capacity)
        {
            totval += val[i][0];
            capacity -= val[i][1];
        }
        else{
            totval += (val[i][0]/val[i][1])*capacity;  // may occure type casting issue; (not checked yet);
            break;
        }
    }

    return totval;
}
















////////////////////////// stiverse question 
//
double fractionalKnapsack(vector<long long>& val, vector<long long>& wt, long long capacity) {
    
}