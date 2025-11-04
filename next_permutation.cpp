#include<bits/stdc++.h>
using namespace std;
class solution {
public:
    void nextpermutation(vector<int>& A) {
        int n = A.size();
        int pivot = -1;
        // step1: find the pivot
        for (int i = n - 2; i >= 0; i--) {
            if (A[i] < A[i + 1]) {
                pivot = i;
                break;
            }
        }
        // if no pivot, reverse whole array
        if (pivot == -1) {
            reverse(A.begin(), A.end());//convert into increasing order
            return;
        }
        // step2: find next greater element from right(find the right most element)
        for (int i = n - 1; i > pivot; i--) { 
            if (A[i] > A[pivot]) {
                swap(A[i], A[pivot]);
                break;
            }
        }
        // step3: reverse suffix after pivot
        reverse(A.begin() + pivot + 1, A.end());
    }
};
int main() {
    solution s1;
    vector<int> A = {1, 2, 3};
    s1.nextpermutation(A);
    for (int i = 0; i < A.size(); i++) {
        cout << A[i] << " ";
    }
    return 0;
}
