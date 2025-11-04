#include<iostream>
using namespace std;
class solution{
    public:
        int reverse(int n){
            int revnum = 0;
            while(n!=0){
                int digit=n%10;
                revnum=revnum*10+digit;
                n/=10;
            }
            return revnum;
        }
};
int main(){ 
    solution s1;
    int n;
    cout<<"enter a number = ";
    cin>>n;
    cout << s1.reverse(n);
    return 0;
}