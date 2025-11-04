#include<iostream>
using namespace std;
class solution{
public:
    int  printdigit(int n){
        int count = 0;
        while(n!=0){
            int digit = n%10;
            count++;
            n=n/10;
        }
        cout<<count<<endl;
    }
};
int main(){
     solution s;
    int n;
    cout<<"enter n = ";
    cin >> n;
   
    s.printdigit(n);
}