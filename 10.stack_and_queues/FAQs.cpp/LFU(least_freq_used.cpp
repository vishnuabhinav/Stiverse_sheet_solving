#include<bits/stdc++.h>
using namespace std;

class listnode
{
    public: 
    pair<int , int> value;    // (key , value);
    listnode* next;
    listnode* back;
    int cnt;

    listnode()
    {
        value = {-1,-1};
        next = nullptr;
        back = nullptr;
        cnt=1;
    }

    listnode(pair<int,int> x)
    {
        value = x;
        next = nullptr;
        back = nullptr;
        cnt=1;
    }

    listnode(pair<int,int> x , listnode* add)
    {
        value = x;
        next = add;
        back = nullptr;
        cnt=1;
    }

    listnode(pair<int,int> x, listnode* add1 , listnode* add2)
    {
        value = x;
        next = add1;
        back = add2;
        cnt=1;
    }
};

class lists
{
    public:
    // this is like a vector of listnodes;
    int size;
    listnode* head;
    listnode* tail;

    lists()
    {
        head = new listnode();
        tail = new listnode();
        head->next = tail;
        tail->back = head;
        size =0;
    }

    void addfront(listnode* node)
    {
        listnode* temp = head->next;
        head->next = node;
        node->back = head;
        node->next = temp;
        temp->back = node;
        size++;
    }

    void remove(listnode* node)
    {
        listnode* prev = node->back;
        listnode* nex = node->next;
        prev->next = nex;
        nex->back = prev;
        node->back = nullptr;
        node->next = nullptr;
        size--;
    }

};

/// @brief : same as the prev but using 2 maps . one for freq, another for checking existence;
// map<key,address> , map< freq, DLL > ;
class LFUCache {
    map<int, listnode*> keynode;
    map<int , lists*> freqlists;
    int minfreq ;
    int cursize ;
    int maxsize ;
public:
    LFUCache(int capacity) {
        maxsize = capacity;
        cursize = 0;
        minfreq = 0;
    }

    void updatefreqlist(listnode* node)
    {
        // if there are no more nodes in lists at this freq the increase min freq;
        // so first remove it from maps
        keynode.erase(node->value.first);  // first is the key;
        freqlists[node->cnt]->remove(node);
        if(node->cnt == minfreq &&  freqlists[node->cnt]->size == 0)
        {
            minfreq++;
        }
        // remove the empty lists;

        lists* higherfreq ;
        if(freqlists.find(node->cnt +1) != freqlists.end())
        {
            higherfreq = freqlists[node->cnt+1];
        }
        else 
        {
            higherfreq = new lists();
        }

        node->cnt += 1;
        higherfreq->addfront(node);
        // now update both maps
        freqlists[node->cnt] = higherfreq;
        keynode[node->value.first] = node;
    }
    
    int get(int key) {
        // if there return but update the freq;
        if(keynode.find(key) != keynode.end())
        {
            updatefreqlist(keynode[key]);
            return keynode[key]->value.second;
        }
        return -1;
    }
    
    void put(int key, int value) {
       if(maxsize == 0 ) return;

       if(keynode.find(key) != keynode.end())
       {
            listnode* temp = keynode[key] ;
            temp->value.second = value;
            updatefreqlist(temp);
       }
       else
       {
            if(cursize == maxsize)
            {
                // remove min freq and last resently used node;
                lists* templist = freqlists[minfreq];
                keynode.erase(templist->tail->back->value.first);
                templist->remove(templist->tail->back);
                cursize--;
            }
            cursize++;
            minfreq =1;

            lists* templist ;
            if(freqlists.find(minfreq) != freqlists.end())
            {
                templist = freqlists[minfreq];
            }
            else 
            {
                templist = new lists();
            }

            listnode* newnode = new listnode({key,value});
            templist->addfront(newnode);
            keynode[key] = newnode;
            freqlists[minfreq] = templist;
       }
    }
};

/**
 * Your LFUCache object will be instantiated and called as such:
 * LFUCache* obj = new LFUCache(capacity);
 * int param_1 = obj->get(key);
 * obj->put(key,value);
 */