#include<iostream>
#include<vector>
#include<algorithm>
// This solution has O(n²) time complexity.
using namespace std;
class solution{
    public:
        int subarraysum(vector<int>& arr, int k){
            int n=arr.size();
            int count = 0;
            for( int i=0;i<n;i++){
                int sum=0;
                for(int j=i;j<n;j++){
                    sum+=arr[j];
                    if(sum==k)  count++;
                }
            }
            return count;
        }
};
int main(){
    solution s1;
    vector<int>arr = {9,4,20,3,10,5};
    int tar=33;
    int result = s1.subarraysum(arr,tar);
    cout<<"total count is = ";
    cout<<result <<endl;

    return 0;
}