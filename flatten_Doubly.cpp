#include <iostream>
using namespace std;

class listnode {
public: 
    int data;
    listnode* next;
    listnode* prev;
    listnode* child;

    listnode(int val) {
        data = val;
        next = prev = child = NULL;
    }
};

class solution {
public:
    listnode* flatten(listnode* head) {
        if(head == NULL) return head;

        listnode* curr = head;

        while(curr != NULL) {
            if(curr->child != NULL) {
                // Save next
                listnode* Next = curr->next;

                // Flatten child
                curr->next = flatten(curr->child);
                curr->next->prev = curr;
                curr->child = NULL;

                // Find tail of child list
                while(curr->next != NULL) {
                    curr = curr->next;
                }

                // Attach saved Next
                if(Next != NULL) {
                    curr->next = Next;
                    Next->prev = curr;
                }
            }
            curr = curr->next;
        }
        return head;
    }
};

// Utility function to print list
void printList(listnode* head) {
    while(head != NULL) {
        cout << head->data << " <---> ";
        head = head->next;
    }
    cout <<"NULL" <<endl;
}

int main() {
    // Example creation
    listnode* head = new listnode(1);
    head->next = new listnode(2);
    head->next->prev = head;

    head->next->next = new listnode(3);
    head->next->next->prev = head->next;

    head->next->child = new listnode(7);
    head->next->child->next = new listnode(8);
    head->next->child->next->prev = head->next->child;

    head->next->child->next->child = new listnode(11);
    head->next->child->next->child->next = new listnode(12);
    head->next->child->next->child->next->prev = head->next->child->next->child;

    solution s;
    listnode* flat = s.flatten(head);

    cout << "Flattened List: ";
    printList(flat);

    return 0;
}
