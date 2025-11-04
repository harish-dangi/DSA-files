#include<iostream>
// ✅ Time Complexity = O(n)
// ✅ Space Complexity = O(1) (constant space)
#include<limits.h>
using namespace std;
int main(){
    // this is a kadane`s algorithm it`s optimal approach in this problem............
    int arr[]={0,5,1,2,-3,7,-2};
    int n = sizeof(arr)/sizeof(arr[0]);
    int currentsum=0, maxsum=INT_MIN;
    for(int i=0;i<n;i++){
        currentsum+=arr[i];
        maxsum=max(currentsum,maxsum);
        if(currentsum<0){
            currentsum=0;
        }
    }
    cout<< "maximum sub array sum is:"<<maxsum;
    
    return 0;
}