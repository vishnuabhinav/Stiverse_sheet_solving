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

// in sorted DLL repeated elements will be side by side;
ListNode * removeDuplicates(ListNode *head) {
    if(head == nullptr || head->next == nullptr) return head;

    ListNode* temp = head->next;
    ListNode* pre = head;
    ListNode* nex = nullptr;

    while(temp != nullptr)
    {
        if(temp->val == pre->val)
        {
            nex = temp->next;
            
            pre->next = nex;
            if(nex) nex->prev = pre;

            temp->next = nullptr;
            temp->prev = nullptr;
            delete temp;

            temp = nex;
        }
        else{
            temp = temp->next;
            pre = pre->next;
        }
    }
    return head;
}

//////////////// stiverse code;
ListNode * removeDuplicates(ListNode *head) {
    ListNode* temp = head;
    
    while(temp != nullptr && temp->next != nullptr)
    {
        ListNode* nex = temp->next;
        
        while(nex != nullptr && temp->val == nex->val)
        {
            ListNode* copy = nex;
            nex = nex->next;
            delete copy;
        }

        temp->next = nex;
        if(nex) nex->prev = temp;

        temp = temp->next;
    }
    return head;
}