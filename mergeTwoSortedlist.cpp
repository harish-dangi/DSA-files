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

class solution {
public:
    listnode* mergetwolist(listnode* head1, listnode* head2) {
        if (head1 == NULL || head2 == NULL) {
            return head1 == NULL ? head2 : head1;
        }

        if (head1->value <= head2->value) {
            head1->next = mergetwolist(head1->next, head2);
            return head1;
        } else {
            head2->next = mergetwolist(head1, head2->next);
            return head2;
        }
    }
};

// helper function to print list
void printList(listnode* head) {
    while (head != NULL) {
        cout << head->value << " -> ";
        head = head->next;
    }
    cout <<"NULL"<< endl;
}

int main() {
    // first sorted list: 1 -> 3 -> 5
    listnode* head1 = new listnode(1);
    head1->next = new listnode(3);
    head1->next->next = new listnode(5);

    // second sorted list: 2 -> 4 -> 6
    listnode* head2 = new listnode(2);
    head2->next = new listnode(4);
    head2->next->next = new listnode(6);

    solution s;
    listnode* merged = s.mergetwolist(head1, head2);

    cout << "Merged List: ";
    printList(merged);

    return 0;
}
