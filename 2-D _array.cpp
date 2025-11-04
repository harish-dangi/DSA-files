#include<iostream>
using namespace std;
int main(){
    int row,colum;
    cout<<"Row and colum = ";
    cin>>row;
    cin>>colum;
    int matrix[row][colum];
    cout<<"Enter the element of 2-D array = ";
    for(int i=0;i<row;i++){      //  Enter the 2-D matrix according to you
        for(int j=0;j<colum;j++){
            cin>>matrix[i][j];
        }
    }
    cout<<"Your enter element in 2-D array which is = "<<endl;
      for(int i=0;i<row;i++){      //print the matrix
        for(int j=0;j<colum;j++){
            cout<<" "<<matrix[i][j];
        }
        cout<<endl;//next line before one row complete
    }
    return 0;
}