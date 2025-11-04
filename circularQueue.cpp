#include<iostream>
using namespace std;
class circularQueue{
    int* arr;//dyanamic array
    int currsize, cap;
    int f,r;

public:
    circularQueue(int size){
        cap = size;
        arr = new int[cap];
        f = 0 ; 
        r = -1;
    }

    void push(int data){
        if(currsize == cap){
            cout<<" CQ is full overflow!\n";
            return ;
        }
        r = (r+1) % cap;
        arr[r] = data;
        currsize++;
    }
    void pop(){
        if(empty()){
            cout<<"CQ is empty ! ";
            return ;
        }
        f = (f+1) % cap;
        currsize--;
    }
    int front(){
        if(empty()){
            cout<<" CQ is empty";
            return -1;
        }
        return arr[f];
    }
    bool empty(){
        return currsize == 0;
    }

    void print(){
        for(int i=0; i<cap; i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
};
int main(){
    circularQueue cq(3);
    cq.push(1);
    cq.push(2);
    cq.push(3);
    cq.pop();
    cq.print();
    return 0;
}