#include<iostream>
using namespace std;
class solution{
    public:
       bool isprime(int n){
        if(n<=1){
           return false;
        }
        for(int i=2;i*i<=n;i++){
            if(n%i==0){
                return false;
            }
        }
        return true;
       }
       int countprime(int n){
        int count=0;
        for(int i=2;i<n;i++){
            if(isprime(i)){
                count++;
            }
        }
        return count;
       }
           
};
int main(){
    solution s1;
    int n;
    cout<<"Enter a number=";
    cin>>n;
   
   cout<<"total count form 1 to "<<n<<" = "<<s1.countprime(n);
    return 0;
}