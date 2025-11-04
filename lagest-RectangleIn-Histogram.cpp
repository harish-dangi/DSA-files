#include<iostream>
#include<vector>
#include<stack>
using namespace std;

class solution{
    public:
        int largestRectangleArea(vector<int>& height){
            int n = height.size();
            vector<int> left(n,0);   // nearest smaller to left
            vector<int> right(n,0);  // nearest smaller to right
            stack<int> s;
            // Right smaller value
            for(int i=n-1; i>=0; i--){
                while(!s.empty() && height[s.top()] >= height[i]){
                    s.pop();
                }
                if(s.empty()){
                    right[i] = n;
                } else {
                    right[i] = s.top();
                }
                s.push(i);
            }
            // Clear stack
            while(!s.empty()){
                s.pop();
            }
            // Left smaller value
            for(int i=0; i<n; i++){
                while(!s.empty() && height[s.top()] >= height[i]){
                    s.pop();
                }
                if(s.empty()){
                    left[i] = -1;
                } else {
                    left[i] = s.top();
                }
                s.push(i);
            }
            // Calculate max area
            int ans = 0;
            for(int i=0; i<n; i++){
                int width = right[i] - left[i] - 1;
                int curArea = height[i] * width;
                ans = max(ans, curArea);
            }
            return ans;
        }
};

int main(){
    vector<int> height = {2,1,5,6,2,3};
    solution s;
    int result = s.largestRectangleArea(height);

    cout << "Largest Rectangle Area: " << result << endl;
    return 0;
}
