#include <iostream>
#include <vector>
using namespace std;
void merge(vector<int>& arr, int st, int mid, int end) {
    vector<int> temp;
    int i = st, j = mid + 1;
    // Merge both halves
    while (i <= mid && j <= end) {
        if (arr[i] <= arr[j]) {
            temp.push_back(arr[i]);
            i++;
        } else {
            temp.push_back(arr[j]);
            j++;
        }
    }
    // Remaining elements of left half
    while (i <= mid) {
        temp.push_back(arr[i]);
        i++;
    }
    // Remaining elements of right half
    while (j <= end) {
        temp.push_back(arr[j]);
        j++;
    }
    // Copy back to original array
    for (int idx = 0; idx < temp.size(); idx++) {
        arr[st + idx] = temp[idx];
    }
}
void mergesort(vector<int>& arr, int st, int end) {
    if (st < end) {
        int mid = st + (end - st) / 2;
        mergesort(arr, st, mid);       // left half
        mergesort(arr, mid + 1, end);  // right half
        merge(arr, st, mid, end);      // merge them
    }
}
int main() {
    vector<int> arr = {1, 4, 6, 7, 3, 2, 7};
    mergesort(arr, 0, arr.size() - 1);
    for (int val : arr) {
        cout << val << " ";
    }
    cout << endl;
    return 0;
}

