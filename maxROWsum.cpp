#include<iostream>
#include<limits.h>
using namespace std;
int main(){
    int row=3,colum=3;
    int matrix[row][colum]={{1,2,3},{4,5,6},{7,8,9}};
    int maxrowsum=INT_MIN;
   
       
        for(int j=0;j<colum;j++){ 
            int rowsum=0;
            rowsum+=matrix[i][j];
              maxrowsum = max(maxrowsum,rowsum);
        }
      
        
    
cout<<maxrowsum;
    return 0;
}