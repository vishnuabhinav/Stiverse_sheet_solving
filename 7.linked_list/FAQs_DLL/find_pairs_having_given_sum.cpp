#include<bits/stdc++.h>
using namespace std;

// returning the pairs which give the target sum ;

class ListNode {
public:
    int val;
    ListNode* next;
    ListNode* prev; 

    ListNode(int value) : val(value), next(nullptr), prev(nullptr) {}

    ~ListNode() {
        delete next;
    }
};


// brute: 
vector<vector<int>> findPairsWithGivenSum(ListNode* head, int target) {
    vector<vector<int>> ans;

    ListNode* temp1 = head;
    while(temp1 != nullptr)
    {
        ListNode* temp2 = temp1->next;

        while(temp2!= nullptr  && temp1->val+temp2->val <= target)
        {
            if(temp1->val + temp2->val == target)
            {
                ans.push_back({temp1, temp2});
            }
            temp2 = temp2->next;
        }

        temp1 = temp1->next;
    }

    return ans;
}

// optimal : by using sorted property;
// right and left pointer : decrease right or increase left;
vector<vector<int>> findPairsWithGivenSum(ListNode* head, int target) {
    
    if(head == nullptr || head->next == nullptr) return {};
    ListNode* right = head ;
    ListNode* left = head;

    vector<vector<int>> ans;

    while(right ->next != nullptr) right = right->next;

    while(left->val < right->val)
    {
        if(right->val+left->val < target)
        {
            left = left->next;
        }
        else if(right->val+left->val > target)
        {
            right = right->prev;
        }
        else 
        {
            ans.push_back({left->val, right->val});
            left = left->next;
            right = right->prev;
        }
    }

    return ans;
}