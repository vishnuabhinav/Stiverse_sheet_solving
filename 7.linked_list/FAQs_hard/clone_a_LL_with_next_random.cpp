#include<bits/stdc++.h>
using namespace std;

class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};

// have to return the same copy of the nodes ;
// hence we havnt created the nodes corresponding to random pointers we cannot directly store the add;

// brute : create a map< node, node > (old , new);

Node* copyRandomList(Node* head) {
    Node* temp = head;
    map< Node* , Node* > mp;

    while(temp != nullptr)
    {
        Node* newnode = new Node(temp->val);
        mp[temp] = newnode;
        temp = temp->next;
    }

    temp = head;
    while(temp!= nullptr)
    {
        Node* copynode = mp[temp];
        copynode->next = mp[temp->next];
        copynode->random = mp[temp->random];

        temp = temp->next;
    }

    return mp[head];
}


// optimal: insted of storing in map store in middle of old nodes ;

Node* copyRandomList(Node* head) {
    Node* temp = head;

    //inserting the copy in between;
    while(temp != nullptr)
    {
        Node* copy = new Node(temp->val);
        Node* nex = temp->next;
        temp->next = copy;
        copy->next = nex;

        temp = temp->next->next;
    }

    // giving random pointers ;
    temp = head;
    while(temp != nullptr)
    {
        Node* rand = temp->random;
        if(temp->random) temp->next->random = rand->next;
        else temp->next->random = nullptr;
        temp = temp->next->next;
    }

    // now remove the copies between 
    temp = head;
    Node* ans = new Node(-1);
    Node* copy = ans;
    while(temp != nullptr)
    {
        copy->next = temp->next;
        temp->next = temp->next->next;

        copy = copy->next;
        temp = temp->next;
    }
    
    copy = ans;
    ans = ans->next;
    delete copy;
    return ans;
}