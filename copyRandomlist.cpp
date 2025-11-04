#include<iostream>
#include<unordered_map>
using namespace std;
class listnode{
    public:
        int value;
        listnode* next;
        listnode* random;

        listnode(int val){//constructor
            value = val;
            next  = NULL;
            random = NULL;
        }
};
class solution{
    public:
        listnode* copyRandom(listnode* oldhead){
            if(oldhead == NULL){
                return NULL;
            }
            unordered_map<listnode*,listnode*> m;
            listnode* newhead = new listnode(oldhead->value);
            listnode* oldtemp = oldhead->next;
            listnode* newtemp = newhead;

           while(oldtemp != NULL){
            listnode* copynode = new listnode(oldtemp->value);
            m[oldtemp] = copynode;
            newtemp->next = copynode;
            oldtemp = oldtemp->next;
            newtemp = newtemp->next;
           }
           oldtemp = oldhead; newtemp = newhead;
           while(oldtemp != NULL){
            newtemp->random = m[oldtemp->random];
            oldtemp = oldtemp->next;
            newtemp = newtemp->next;     
           }
           return newhead;

        }
};
int main(){
    listnode* n1 = new listnode(1);
    listnode* n2 = new listnode(2);
    n1->next = n2;
    n1->random = n2;
    n2->random = n2;
    solution s;
    listnode* copy = s.copyRandom(n1);
    cout << "Original head value: " << n1->value << ", Copied head value: " << copy->value << endl;
    cout << "Original head random value: " << n1->random->value 
         << ", Copied head random value: " << copy->random->value << endl;

    return 0;
}