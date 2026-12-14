#include<bits/stdc++.h>
using namespace std;

struct ListNode {
        int val;
        ListNode *next;
        ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

// connect tail to the head ;

// this is for rotating towards left;
ListNode* rotateRight(ListNode* head, int k) 
{
    if(head == nullptr || head->next == nullptr) return head;

    ListNode* temp = head;
    int len = 1;
    while(temp->next != nullptr)
    {
        temp = temp->next;
        len ++;
    }

    temp->next = head;

    len = k % len;
    while(len--)
    {
        temp = temp->next;
    }

    head = temp->next;
    temp->next = nullptr;

    return head;
}

// rotating towards right ;
ListNode* rotateRight(ListNode* head, int k) 
{
    if(head == nullptr || head->next == nullptr) return head;

    ListNode* temp = head;
    int len = 1;
    while(temp->next != nullptr)
    {
        temp = temp->next;
        len ++;
    }

    temp->next = head;

    int rotate=0;
    rotate = k % len;
    rotate = len - rotate;

    while(rotate--)
    {
        temp = temp->next;
    }

    head = temp->next;
    temp->next = nullptr;

    return head;
}