#include<bits/stdc++.h>
using namespace std;

struct ListNode
{
    int val;
    ListNode *next;
    ListNode *prev;
    ListNode()
    {
        val = 0;
        next = NULL;
        prev = NULL;
    }
    ListNode(int data1)
    {
        val = data1;
        next = NULL;
        prev = NULL;
    }
    ListNode(int data1, ListNode *next1, ListNode *prev1)
    {
        val = data1;
        next = next1;
        prev = prev1;
    }
};

// deleting all the occurences of K in given LL;

// travel through DLL and delete if it matches;
ListNode * deleteAllOccurrences(ListNode* head, int target) {
    ListNode * temp = head;
    ListNode* pre = nullptr;
    ListNode* nex = head;
    while(temp != nullptr)
    {
        if(temp->val == target)
        {
            pre = temp->prev;
            nex = temp->next;
            // delete
            if(pre) pre->next = nex;
            else{
                // head is matched;
                head = head->next;
            }
            if(nex) nex->prev = pre;
            
            temp->prev = nullptr;
            temp->next = nullptr;
            delete temp;

            temp = nex;
        }
        else  temp = temp->next;
    }

    return head;
}