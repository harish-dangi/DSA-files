#include<iostream>
// this is a 3 pointer type approach 
#include<vector>
using namespace std;
class solution{
public:
   void sortcolor(vector<int> & arr){
        int  n = arr.size();
        int low=0,mid=0,high=n-1;
        while(mid<=high){
            if(arr[mid]==0)    swap(arr[low++],arr[mid++]);
            else if(arr[mid]==1)    mid++;
            else    swap(arr[high--],arr[mid]);
        }
    }
};
int main() {
    solution s1;
    vector<int> arr = {1, 0, 0, 2, 1, 2, 1};
    s1.sortcolor(arr);
    cout << "Sorted array is = ";
    int n=arr.size();
    for (int i = 0; i<n; i++) {
        cout << " " << arr[i];
    }
    return 0;
}