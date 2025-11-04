#include <iostream>
using namespace std;

class listnode {
public:
    int data;
    listnode* next;

    listnode(int val) {
        data = val;
        next = NULL;
    }
};

class solution {
public:
    listnode* reverseKgroup(listnode* head, int k) {
        listnode* temp = head;
        int cnt = 0;

        // Check if k nodes exist
        while (cnt < k) {
            if (temp == NULL) {
                return head; // not enough nodes, return as is
            }
            temp = temp->next;
            cnt++;
        }

        // Recursively call for rest of linked list
        listnode* prev = reverseKgroup(temp, k);

        // Reverse current group of k nodes
        temp = head;
        cnt = 0;
        while (cnt < k) {
            listnode* next = temp->next;
            temp->next = prev;
            prev = temp;
            temp = next;
            cnt++;
        }

        return prev; // new head of this group
    }
};

// Utility functions
void printList(listnode* head) {
    while (head != NULL) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

int main() {
    // Creating linked list: 1->2->3->4->5
    listnode* head = new listnode(1);
    head->next = new listnode(2);
    head->next->next = new listnode(3);
    head->next->next->next = new listnode(4);
    head->next->next->next->next = new listnode(5);

    cout << "Original List: ";
    printList(head);

    solution sol;
    int k = 3;
    head = sol.reverseKgroup(head, k);

    cout << "Reversed in groups of " << k << ": ";
    printList(head);

    return 0;
}
