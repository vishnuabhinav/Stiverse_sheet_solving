#include<bits/stdc++.h>
using namespace std;

// brute: store every element in the array ; sort it ; create a new LL;


// optimal : merge last two every time;
/////////////////////////////////////////////// having vector of LL;
struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};



//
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


// recursive function ;
ListNode* helpper1(vector<ListNode*>& lists , int n ,int ind =0)
{
    if(ind >= n-1)
    {
        return lists[n-1];
    }

    ListNode* merged = helpper1(lists , n, ind+1);
    ListNode* ans = mergeTwoLists(lists[ind] , merged);

    return ans;
}

ListNode* mergeKLists(vector<ListNode*>& lists) {
    int n = size(lists);
    if(n==0) return nullptr;

    ListNode* ans = helpper1(lists , n, 0);

    return ans;
}


//////////////////////////////// having .next and .child

struct ListNode
{
    int val;
    ListNode *next;
    ListNode *child;
    ListNode()
    {
        val = 0;
        next = NULL;
        child = NULL;
    }
    ListNode(int data1)
    {
        val = data1;
        next = NULL;
        child = NULL;
    }
    ListNode(int data1, ListNode *next1, ListNode* next2)
    {
        val = data1;
        next = next1;
        child = next1;
    }
};


// same merge as before but i need to change next as child;
ListNode* mergeTwoLists_withchild(ListNode* list1, ListNode* list2) {
    ListNode* l1 = list1;
    ListNode* l2 = list2;

    ListNode* res = new ListNode(0);

    ListNode* temp = res;
    while(l1 != nullptr && l2 != nullptr)
    {
        if(l1->val <= l2->val)
        {
            temp->child = l1;
            temp = l1;
            l1 = l1->child;
        }
        else 
        {
            temp->child = l2;
            temp = l2;
            l2 = l2->child;
        }
    }

    if(l1 != nullptr)
    {
        temp->child = l1;
    }
    if(l2 != nullptr)
    {
        temp->child = l2;
    }

    return res->child;
}


ListNode* flattenLinkedList(ListNode* &head) {
    if( head == nullptr || head->next == nullptr)
    {
        return head;
    }

    ListNode* merged = flattenLinkedList(head->next);
    head->next = nullptr;
    ListNode* ans = mergeTwoLists_withchild(head, merged);

    return ans;
}