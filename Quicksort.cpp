#include<iostream>
#include<vector>
using namespace std;
int  partition(vector<int>&arr, int st ,int end){
    int idx = st-1 , pivot = arr[end];
    for(int j=st; j<end; j++){
        if(arr[j]<=pivot){
            idx++;
            swap(arr[j],arr[idx]);
        }
    }
        idx++;
        swap(arr[end],arr[idx]);
        return idx;
}
void quicksort(vector<int>& arr , int st ,int end){
    if(st<end){
        int pivotidx = partition(arr,st,end);
        quicksort(arr,st,pivotidx-1);//left half side of the array 
        quicksort(arr,pivotidx+1,end);//right half side of the array 

    }
}
int main(){
    vector<int>arr ={2,1,3,4,6,95,4};
    int n = arr.size();
    quicksort(arr,0,n-1);
    cout<<"the sorted array is =";
    for(int i=0; i<n; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    return 0; 
}