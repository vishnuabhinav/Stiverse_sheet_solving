#include<bits/stdc++.h>
using namespace std;

/// find no.of prev consicutive elements which are less than or equal to the todays price;

/// @brief : brute: taking a vector<int> for storing ;
/// itterate backward and see for grater element;
class StockSpanner {
public:
    vector<int> stock_price;
    StockSpanner() {
    }
        
    int next(int price) {
        int n = size(stock_price);
        int cnt =1;
        
        for(int i =n-1;i>=0;i--)
        {
            if(stock_price[i] > price)
            {
                break;
            }
            cnt++;
        }
        stock_price.push_back(price);

        return cnt;
    }
};
// TC = O(n) SC = O(n);

// optimal : using monotonic stack 
// hence is never said to remember all the given elements
// using monotonic decreasing stack; (cause we need prev greater);

class StockSpanner {
public:
    stack<pair<int,int>> stock_price;
    int cnt=0;
    StockSpanner() {
    }
        
    int next(int price) {
        cnt++;
        while(!stock_price.empty() && stock_price.top().first <= price)
        {
            stock_price.pop();
        }
        int ans = cnt - (stock_price.empty()? 0: stock_price.top().second);
        stock_price.push({price, cnt});

        return ans;
    }
};
// TC <= O(n) SC = O(n);