#include<bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode(int x) : val(x), next(NULL) {}
};

// istoring in a harsh map<node,int>  and checking ;
// return the first node to match
ListNode *detectCycle(ListNode *head) {
    ListNode* temp = head;

    map<ListNode* , int> visited;
    while(temp!=nullptr)
    {
        if( visited.find(temp) != visited.end())
        {
            return temp;
        }
        visited[temp] =1;
        temp = temp->next;
    }

    return NULL;
}


// optimal: totoise and the hare algo : slow and fast pointers ;
// find if there is a loop with this algo 
// if the loop is d distance from head. slow and fast intersect also at the d distance before loop starting point ;
ListNode *detectCycle(ListNode *head) {
    ListNode* slow = head ;
    ListNode* fast = head ;

    while(fast != nullptr && fast->next != nullptr)
    {
        fast = fast->next->next;
        slow = slow ->next;

        if(fast == slow)
        {
            slow = head;
            while(fast != slow)
            {
                slow = slow->next;
                fast = fast->next;
            }
            return slow ;
        }
    }
    return nullptr;
}