#include<iostream>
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
    listnode* swapPairs(listnode* head) {
        if (head == NULL || head->next == NULL) {
            return head;
        }

        listnode* first = head;
        listnode* sec = head->next;
        listnode* prev = NULL;

        while (first != NULL && sec != NULL) {
            listnode* third = sec->next;

            // swap
            sec->next = first;
            first->next = third;

            if (prev != NULL) {
                prev->next = sec;
            } else {
                head = sec; // update new head after first swap
            }

            // move forward
            prev = first;
            first = third;
            if (third != NULL) {
                sec = third->next;
            } else {
                sec = NULL;
            }
        }
        return head;
    }
};

// Helper function to print linked list
void printList(listnode* head) {
    while (head != NULL) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

int main() {
    // Example usage
    listnode* head = new listnode(1);
    head->next = new listnode(2);
    head->next->next = new listnode(3);
    head->next->next->next = new listnode(4);

    solution obj;
    cout << "Original List: ";
    printList(head);

    head = obj.swapPairs(head);

    cout << "After Swapping in Pairs: ";
    printList(head);

    return 0;
}
