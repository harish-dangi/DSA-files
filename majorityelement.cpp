// moore`s voting alsorithm
// time complexity is O(n) & space complexity O(1).
#include <iostream>
#include <vector>
using namespace std;
int main(){
    int arr[] = {1,2,1,2,1,1,1,1,2,2,2,2,2,2,1,1,1};
    int n=sizeof(arr)/sizeof(arr[0]);
    int freq = 0, ans = 0;
    for (int i = 0; i < n; i++) {
        if (freq == 0)   ans = arr[i];
        if (ans == arr[i])     freq++;
        else   freq--;
    }
    cout << " the majority element of in array :" << ans << endl;
    return 0;
}