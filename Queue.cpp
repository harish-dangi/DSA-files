#include<iostream>
using namespace std;
class listnode{
public: 
    int data;
    listnode* next;

listnode(int val){
        data = val;
        next = NULL;
    }
};
class Queue{
    listnode* head;
    listnode* tail;
public:
Queue(){
    head = tail = NULL;
    }

void push(int data){
    listnode* newnode = new listnode(data);
    if(empty()){
    head = tail = newnode;
    }else{
    tail->next = newnode;
    tail = newnode;
    }
}
void pop(){
    if(empty()){
        cout<<" linked list is empty ! "<<endl;
        return ;
    }
    listnode* temp = head;
    head = head->next;
    delete temp;
}
int front(){
    if(empty()){
     cout<<" linked list is empty ! "<<endl;
        return -1 ;
    }
    return head->data;
}
    bool empty(){
    return head == NULL;
     }
};
int main(){
Queue q;
q.push(1);
q.push(2);
q.push(3);

while (!q.empty()){
    cout<<q.front()<<" ";
    q.pop();
}
cout<<endl;
return 0;
}