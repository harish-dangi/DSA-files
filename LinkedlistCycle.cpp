#include<iostream>
using namespace std;

class listnode {
public: 
    int value;
    listnode* next;

    listnode(int data) {
        value = data;
        next = NULL;
    }
};

class solve {
public:
    listnode* detectCycle(listnode* head) {
        listnode* slow = head;
        listnode* fast = head;
        bool iscycle = false;

        // Step 1: detect if cycle exists
        while (fast != NULL && fast->next != NULL) {
            slow = slow->next;          // move slow by 1
            fast = fast->next->next;    // move fast by 2

            if (fast == slow) {         // cycle detected
                iscycle = true;
                break;
            }
        }

        // Step 2: if no cycle, return NULL
        if (!iscycle) {
            return NULL;
        }

        // Step 3: find start node of cycle
        slow = head;
        while (slow != fast) {
            slow = slow->next;
            fast = fast->next;
        }
        return slow; // meeting point = start of cycle
    }
};

int main() {
    // Create nodes
    listnode* n1 = new listnode(1);
    listnode* n2 = new listnode(12);
    listnode* n3 = new listnode(13);
    listnode* n4 = new listnode(14);
    listnode* n5 = new listnode(15);
    listnode* n6 = new listnode(16);

    // Link them: 1 -> 12 -> 13 -> 14 -> 15 -> 16
    n1->next = n2;
    n2->next = n3;
    n3->next = n4;
    n4->next = n5;
    n5->next = n6;

    // Case 1: No cycle
    solve s;
    listnode* ans = s.detectCycle(n1);
    if (ans == NULL) {
        cout << "No cycle detected." << endl;
    } else {
        cout << "Cycle starts at node with value: " << ans->value << endl;
    }

    // Case 2: Create a cycle (16 -> 13)
    n6->next = n3;
    ans = s.detectCycle(n1);
    if (ans == NULL) {
        cout << "No cycle detected." << endl;
    } else {
        cout << "Cycle starts at node with value: " << ans->value << endl;
    }

    return 0;
}
