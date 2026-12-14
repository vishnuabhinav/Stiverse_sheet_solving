#include<bits/stdc++.h>
using namespace std;

// brute: store in array; sort array ; replace elements in LL;


// using quick sort is difficult so try for merge sort ;
struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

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

ListNode* sortList(ListNode* head) {
    if(head == nullptr && head->next == nullptr ) return head;

    //finding the middle ;
    ListNode* middle = head;
    ListNode* fast = head->next;
    while(fast != nullptr || fast->next!= nullptr)
    {
        middle = middle ->next;
        fast = fast->next->next;
    }

    // lefthead = middle->next ; righthead = head;
    ListNode* rhead = middle->next;
    ListNode* lhead = head;
    middle->next = nullptr;

    // recursive call;
    lhead = sortList(lhead);
    rhead = sortList(rhead);

    // calling to merge; (merging two sorted LL);
    head = mergeTwoLists(lhead, rhead);

    return head;
}