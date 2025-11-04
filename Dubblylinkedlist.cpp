#include<iostream>
using namespace std;
class listnode{
    public:
        int value;
        listnode* next;
        listnode* prev;

        listnode(int data){ // this is a constructor of the class listnode
            value = data;
            next = prev = NULL;
            
        }

};
class Dubblylist{
    listnode* head;
    listnode* tail;
   
  public:
    Dubblylist(){
       head = tail = NULL;
    }
void push_front(int value){
    listnode* newnode = new listnode(value);
    if(head ==NULL){
        head = tail = newnode;
    }else{
        newnode->next = head;
        head->prev = newnode;
        head = newnode;
    }
 }
 void push_back(int value){
    listnode* newnode = new listnode(value);
    if(head == NULL){
        head = tail = newnode;
    }else{
        newnode->prev = tail;
        tail->next = newnode;
        tail = newnode;
    }
 }
void print(){
    listnode* temp = head;
    while(temp != NULL){
        cout<< temp->value << "<==>";
        temp = temp->next; 
      }
    cout<<"NULL\n";
    }
void pop_front(){
    listnode* temp = head;
    head = head->next;
    if(head != NULL){
        head->prev = NULL;
    }
    temp->next = NULL;
    delete temp;
    }
void pop_back(){
    if(head == NULL){
        cout<<"DLL is empty\n";
        return;
    }
    listnode* temp = tail;
    tail = tail->prev;
    if (tail != NULL){
        tail->next = NULL;
    }
    temp->prev = NULL;
    delete temp;
   }
};

int main(){
Dubblylist dll;
    dll.push_back(1);
    dll.push_back(1);
    dll.pop_back();
    dll.pop_front();
 dll.print();
    return 0; 

}