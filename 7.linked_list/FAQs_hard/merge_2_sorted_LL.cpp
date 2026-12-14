#include<bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

// can be two types

// 1. using new space (creating new LL);
ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
    
}

// optimal:  2. not creating any new node;
ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
    ListNode* l1 = list1;
    ListNode* l2 = list2;

    ListNode* res = new ListNode(0);

    ListNode* temp = res;
    while(temp!= nullptr && l1 != nullptr && l2 != nullptr)
    {
        if(l1->val <= l2->val)
        {
            temp->next = l1;
            temp = l1;
            l1 = l1->next;
        }
        else 
        {
            temp->next = l2;
            temp = l2;
            l2 = l2->next;
        }
    }

    if(l1 != nullptr)
    {
        temp->next = l1;
    }
    if(l2 != nullptr)
    {
        temp->next = l2;
    }

    return res->next;
}