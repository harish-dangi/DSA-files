#include<iostream>
#include<stack>
#include<vector>
using namespace std;

class minstack {
    public:
        stack<pair<int,int>> s;

        minstack() {}

        void push(int val) {
            if (s.empty()) {
                s.push({val, val});
            } else {
                int minval = min(val, s.top().second);
                s.push({val, minval});
            }
        }

        void pop() {
            s.pop();
        }

        int top() {
            return s.top().first;
        }

        int getmin() {
            return s.top().second;
        }
};

int main() {
    minstack mystack;
    mystack.push(-2);
    mystack.push(0);
    mystack.push(-3);

    cout << "Minimum: " << mystack.getmin() << endl; // -3
    mystack.pop();
    cout << "Top: " << mystack.top() << endl;        // 0
    cout << "Minimum: " << mystack.getmin() << endl; // -2

    return 0;
}
