#include<iostream>
using namespace std;
class node{
    public: //creat a  node
        int data;
        node* next;
        node(int value){
            data = value;
            next = NULL;
        }
};
class list{
    node* head;
    node* tail;
public:
    list(){
        head = tail = NULL;
    }
    void push_front(int value){
        node* newnode;
        newnode = new node(value);// dynamically alocate memory 
        if(head == NULL){
            head = tail = newnode;
            return ;
        }else{
            newnode->next = head;
            head = newnode;
        }
    }
    void push_back(int value){
        node* newnode;
        newnode = new node(value);
        if(head == NULL){
            head = tail = newnode;
        }else{
            tail ->next = newnode;
            tail = newnode;
        }
    }
    void pop_front(){
        if(head == NULL){
            cout<<"linked list is empty";
            return ;
        }
        node* temp = head;
        head = head->next;
        temp ->next = NULL;
        delete temp;
    }
    void pop_back(){
        if(head == NULL){
            cout<<"linked list is empty";
            return;
        }
        node* temp = head;
        while ( temp -> next != tail){
            temp = temp->next;
        }
        temp->next = NULL;
        delete tail;
        tail = temp;
    }
    void printLL(){
        node* temp = head;
        while(temp != NULL){
            cout<<temp ->data <<" -->";
            temp = temp->next;
        }
        cout<<"NULL"<<endl;
    }
    int search(int key){
        node* temp = head;
        int idx = 0;

        while(temp!=NULL){
            if(temp->data==key){
                return idx;
            }
            temp = temp->next;
            idx++;
        }
        return -1;
    }
};
int main(){
    list ll;
    ll.push_front(1);
    ll.push_front(2);
    ll.push_front(3);
    ll.push_front(4);
    // ll.printLL();
    // ll.push_back(5);
    // ll.push_back(6);
    // ll.printLL();
    // ll.pop_front();
    // ll.printLL();
    // ll.pop_back();
    // ll.printLL();
    ll.search(4);
    // ll.printLL();
    //    ll.pop_front();
    //    ll.printLL();
    //        ll.pop_front();
    //    ll.printLL();
    //        ll.pop_front();
    //    ll.printLL();   
    //     ll.pop_front();
    //    ll.printLL();
    //     ll.pop_front();

    return 0;
}