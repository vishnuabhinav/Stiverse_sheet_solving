#include<bits/stdc++.h>
using namespace std;

struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

ListNode* reverse(ListNode* head)
{
    // avoiding recursion hence it uses stack space;
    if(head == nullptr || head->next == nullptr) return head;
    ListNode* pre = nullptr;
    ListNode* nex = head;
    ListNode* temp = head;

    while(temp != nullptr)
    {
        nex = nex->next;  // this one condition is above because edge case;

        temp->next = pre;

        pre = temp;
        temp = nex;
    }

    return pre;
}

// stiverse : pass group of k node into reverse by cutting there ini conection ;
ListNode* reverseKGroup(ListNode* head, int k) 
{
    ListNode* temp = head;
    ListNode* pre = head;
    
    while(temp != nullptr)
    {
        int cnt =1;
        ListNode* knode = temp;
        while(cnt<k)
        {
            knode = knode->next;
            cnt++;
            if(knode == nullptr)
            {
                // knode is null before k;
                if(temp == head) return head;
                pre->next = temp;
                return head;
            }
        }

        ListNode* next = knode->next;
        knode->next = nullptr;
        reverse(temp);
        if(temp == head) head = knode;
        else pre->next = knode;
        pre = temp;
        temp = next;
    }

    return head;
}