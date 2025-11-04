#include<iostream>
using namespace std;
int main(){
    int row=3,colum=3;
    int matrix[row][colum]={{1,2,3},{4,5,6},{7,8,9}};
    cout<<"Your find the row and colum is  ";
      for(int i=0;i<row;i++){      //print the matrix
        for(int j=0;j<colum;j++){
            if(matrix[i][j]==8){
                cout<<"(i,j) = "<<i<<","<<j;
            }
        }
    }
    return 0;
}