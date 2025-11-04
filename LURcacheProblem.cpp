#include<iostream>
#include<vector>
#include<stack>
#include<unordered_map>
using namespace std;

class LRUcache {
public:
    class node {
    public:
        int key, val;
        node* prev;
        node* next;

        node(int k, int v) {
            key = k;
            val = v;
            prev = next = NULL;
        }
    };

    node* head = new node(-1, -1);
    node* tail = new node(-1, -1);

    unordered_map<int, node*> m;
    int limit;

    // Add node right after head
    void addnode(node* newnode) {
        node* oldnext = head->next;

        head->next = newnode;
        oldnext->prev = newnode;

        newnode->next = oldnext;
        newnode->prev = head;
    }

    // Delete a node from DLL
    void delnode(node* oldnode) {
        node* oldprev = oldnode->prev;
        node* oldnext = oldnode->next;

        oldprev->next = oldnext;
        oldnext->prev = oldprev;
    }

    LRUcache(int capacity) {
        limit = capacity;
        head->next = tail;
        tail->prev = head;
    }

    int get(int key) {
        if (m.find(key) == m.end()) {
            return -1;
        }
        node* ansnode = m[key];
        int ans = ansnode->val;

        // Move this node to the front
        delnode(ansnode);
        addnode(ansnode);
        m[key] = head->next;  // update map with new front node

        return ans;
    }

    void put(int key, int val) {
        if (m.find(key) != m.end()) {
            node* oldnode = m[key];
            delnode(oldnode);
            m.erase(key);
        }
        if (m.size() == limit) {
            // remove least recently used node
            node* lru = tail->prev;
            m.erase(lru->key);
            delnode(lru);
        }

        node* newnode = new node(key, val);
        addnode(newnode);
        m[key] = newnode;
    }
};
int main() {
    LRUcache lru(2);

    lru.put(1, 10);
    lru.put(2, 20);
    cout << lru.get(1) << endl; // 10

    lru.put(3, 30); // evicts key 2
    cout << lru.get(2) << endl; // -1

    lru.put(4, 40); // evicts key 1
    cout << lru.get(1) << endl; // -1
    cout << lru.get(3) << endl; // 30
    cout << lru.get(4) << endl; // 40
}
