#include<iostream>
using namespace std;

// Definition of linked list node
class Listnode {
public:
    int val;
    Listnode* next;

    Listnode(int x) {
        val = x;
        next = NULL;
    }
};

class solution {
public:
    bool hascycle(Listnode* head) {
        Listnode* slow = head;
        Listnode* fast = head;

        while (fast != NULL && fast->next != NULL) {
            slow = slow->next;            // move slow by 1 step
            fast = fast->next->next;      // move fast by 2 steps

            if (slow == fast) {           // if they meet -> cycle exists
                return true;
            }
        }
        return false; // reached end -> no cycle
    }
};

int main() {
    // Create nodes
    Listnode* n1 = new Listnode(1);
    Listnode* n2 = new Listnode(2);
    Listnode* n3 = new Listnode(3);
    Listnode* n4 = new Listnode(4);
    Listnode* n5 = new Listnode(5);

    // Link them: 1 -> 2 -> 3 -> 4
    n1->next = n2;
    n2->next = n3;
    n3->next = n4;
    n4->next = n3;

    
    // Uncomment next line to create cycle: 4 -> 2
    // n4->next = n2;

    solution s;
    if (s.hascycle(n1)) {
        cout << "Cycle detected!" << endl;
    } else {
        cout << "No cycle." << endl;
    }

    return 0;
}
