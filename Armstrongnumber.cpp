#include<iostream>
using namespace std;

// Function to check if a number is Armstrong
bool isArmstrong(int n){
    int count = 0;   // to store sum of cubes of digits
    int same = n;    // keep original number safe
    while(n != 0){   // loop through each digit
        int digit = n % 10;                // take last digit
        count += (digit * digit * digit);  // add cube of digit
        n /= 10;                           // remove last digit
    }
    return same == count;  // true if Armstrong number
}

int main(){
    int n;
    cout << "Enter a number = ";
    cin >> n;

    if(isArmstrong(n)){   // if true
        cout << n << " is an Armstrong number";
    } else {
        cout << n << " is NOT an Armstrong number";
    }

    return 0; 
}
