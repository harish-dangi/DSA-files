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

            // connect previous pair
            if (prev != NULL) {
                prev->next = sec;
            } else {
                head = sec; // update head for first swap
            }

            // update pointers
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

// helper function to print list
void printList(listnode* head) {
    while (head != NULL) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

int main() {
    // create sample list: 1->2->3->4
    listnode* head = new listnode(1);
    head->next = new listnode(2);
    head->next->next = new listnode(3);
    head->next->next->next = new listnode(4);
    head->next->next->next->next = new listnode(5);
    head->next->next->next->next->next = new listnode(6);

    solution s;
    head = s.swapPairs(head);

    // print after swapping: 2->1->4->3
    printList(head);

    return 0;
}
