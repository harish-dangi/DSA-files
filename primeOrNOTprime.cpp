#include<iostream>
using namespace std;
string isprime(int n){
    for(int i=2;i*i<=n;i++){
        if(n%i==0)  
            return "NOT PRIME";
        
    }
    return "PRIME";
}
int main(){
    int n;
    cout<<"Enter number you check prime or not prime:";
    cin>>n;
    cout<<isprime(n);
    return 0;
}