#include<iostream>
using namespace std;
int main(){
    int n=4;
    int matrix[n][n]={{1,2,3,4},{5,6,7,8,},{9,10,11,12},{13,12,15,16}};
    int sum=0;
    // for(int i=0;i<n;i++){   //O(n^2)--->time complexity
    //     for(int j=0;j<n;j++){
    //         if(i==j){                  //primary diagonal 
    //             sum+=matrix[i][j];     
    //         }else if(j==n-1-i){        //secondary diagonal
    //               sum+=matrix[i][j];
    //         }
    //     }
    
    // }
    //     cout<<sum;
    for(int i=0;i<n;i++){  //O(n)----->time complexity
        sum+=matrix[i][i];
        if(i!=n-i-1){
            sum+=matrix[i][n-i-1];
        }
    }
    cout<<sum;
    return 0;
}