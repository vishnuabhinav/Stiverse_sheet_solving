#include<bits/stdc++.h>
using namespace std;

class listnode
{
    public:
    pair<int,int> value ;
    listnode* next;
    listnode* back;

    public:
    listnode()
    {
        value = {-1,-1};
        next = nullptr;
        back = nullptr;
    }
    public:
    listnode(pair<int,int> x)
    {
        value = x;
        next = nullptr;
        back = nullptr;
    }
    public:
    listnode(pair<int,int> x, listnode* add1)
    {
        value = x;
        next = add1;
        back = nullptr;
    }
    public:
    listnode(pair<int,int> x , listnode* add1 , listnode* add2)
    {
        value = x;
        next = add1;
        back = add2;
    }
};

/// @brief : if capacity is full, remove the least recently used key;
class LRUCache {

    void insert(listnode* temp)
    {
        // add just after head;
        listnode* nex = head->next;
        head->next = temp;
        temp->next = nex;
        nex->back = temp;
        temp->back = head;
    }

    void remove(listnode* temp)
    {
        // remove give temp;
        listnode * prev = temp->back;
        listnode * nex = temp->next;

        temp->back = nullptr;
        nex->back = prev;
        temp->next = nullptr;
        prev->next = nex;
    }

    public:
    int cnt =0;
    listnode* head = new listnode();
    listnode* tail = new listnode({-1,-1}, nullptr , head);
    map<int, listnode*> mp;
    public:
    LRUCache(int capacity) {
        head->next = tail;
        cnt = capacity;
    }
    
    int get(int key) {
        if(mp.find(key) != mp.end())
        {
            listnode* temp = mp[key];
            remove(temp);
            insert(temp);
            return temp->value.second;
        }
        return -1;
    }
    
    void put(int key, int value) {
        // if not present, insert after head
        if(mp.find(key) == mp.end())
        {
            if(cnt != 0)
            {
                listnode* temp = new listnode({key,value});
                insert(temp);
                mp[key] = temp;
                cnt--;
                return;
            }
            else if(cnt ==0)
            {
                listnode* temp = tail->back;
                mp.erase(temp->value.first);
                remove (temp);
                temp->value = {key , value};
                insert(temp);
                mp[key] = temp;
                return;
            }
        }
        listnode* temp = mp[key];
        remove(temp);
        insert(temp);
        temp->value.second = value;
    }
};

/**
 * Your LRUCache object will be instantiated and called as such:
 * LRUCache* obj = new LRUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */