#include<bits/stdc++.h>
using namespace std;

struct ListNode
{
    int val;
    ListNode *next;
    ListNode()
    {
        val = 0;
        next = NULL;
    }
    ListNode(int data1)
    {
        val = data1;
        next = NULL;
    }
    ListNode(int data1, ListNode *next1)
    {
        val = data1;
        next = next1;
    }
};

// brute : store in map< node, timmer>;
int findLengthOfLoop(ListNode *head) {
    int time =0;

    ListNode* temp = head;
    map< ListNode* , int> nodes;

    while(temp != nullptr)
    {
        if(nodes.find(temp) != nodes.end())
        {
            return time - nodes[temp];
        }

        nodes[temp] = time;
        time++;
        temp = temp->next;
    }
    return 0;
}

// optimal : let fast and slow meet and then traverse through the loop again;

int findLengthOfLoop(ListNode *head) {
    ListNode* slow = head;
    ListNode* fast = head;
    
    while(fast != nullptr && fast->next != nullptr)
    {
        slow = slow->next;
        fast = fast->next->next;
        if(fast == slow )
        {
            int len=1;
            fast = fast->next;
            while(fast != slow)
            {
                len ++;
                fast = fast->next;
            }
            return len;
        }
    }

    return 0;
}