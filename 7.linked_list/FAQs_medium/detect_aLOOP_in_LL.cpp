#include<bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode(int x) : val(x), next(NULL) {}
};

// brute : using harsh map<node, int> ;


// tortoise and hare algo : slow and fast pointer ;
// (same algo as finding the middle)
bool hasCycle(ListNode *head) {
    ListNode* slow =head;
    ListNode* fast = head;

    while(fast != nullptr && fast->next != nullptr)
    {
        // while moving the net reduction in distance between fast and slow is 1;
        // this is only in loop ;

        fast = fast->next->next;
        slow = slow ->next;

        if(slow == fast ) return true;
    }

    return false ;
}