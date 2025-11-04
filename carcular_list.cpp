#include<iostream>
using namespace std;
class node{
    public:
        int data;
        node* next;

        node(int val){
            data=val;
            next=NULL;
        }
};
class circular{
    node* head;
    node* tail;
    public:
    circular(){
        head = tail = NULL;
    }
void insertAThead(int val){
    node* newnode = new node(val);
    if(head == NULL){
        head = tail = newnode;
        tail->next = head;
    }else{
        newnode->next = head;
        head = newnode;
        tail->next = head;
    }
 }
 void insertATtail(int val){
    node* newnode = new node(val);
    if(tail == NULL){
        head = tail = newnode;
        tail->next = newnode;
    }else{
        newnode->next = head;
        tail->next = newnode;
        tail = newnode;
    }
 }
void print(){
    if(head == NULL)  return ;
    cout<< head->data<<"-->";
    node* temp = head->next;
    while( temp != head){
        cout<<temp->data<<"-->";
        temp = temp->next;
    }
    cout<< temp->data << endl;
  }
};
int main(){
    circular cr;
    cr.insertATtail(1);
    cr.insertATtail(2);
    cr.insertATtail(3);
    cr.insertATtail(4);
    cr.print();
    return 0;
}