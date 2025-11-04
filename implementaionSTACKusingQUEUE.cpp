#include<iostream>
#include<queue>
using namespace std;
class stack{
public: 
    queue<int>q1;
    queue<int>q2;

    stack(){ }
void push(int val){
        while(!q1.empty()){
           q2.push(q1.front());
           q1.pop();
        }
        q1.push(val);
        while(!q2.empty()){
            q1.push(q2.front());
            q2.pop();
    }
}
int pop(){
    int ans = q1.front();
    q1.pop();
    return ans;
}
int top(){
    return q1.front();
}
bool empty(){
    return q1.empty();
}
};
int main(){
    stack s;
    s.push(1);
    s.push(2);
    s.push(3);
    s.top();
    return 0;
}