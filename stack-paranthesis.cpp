#include<iostream>
#include<stack>   // needed for stack
using namespace std;

class solution{
    public:
        bool isvalid(string str){
            stack<char> st;
            for(int j = 0; j < str.size(); j++){
                if(str[j] == '(' || str[j] == '{' || str[j] == '['){ // opening bracket
                    st.push(str[j]); // corrected i -> j
                } else { // closing
                    if(st.empty()){ // same as size()==0
                        return false ; 
                    }
                    
                    if((st.top() == '(' && str[j] == ')') ||
                       (st.top() == '{' && str[j] == '}') ||
                       (st.top() == '[' && str[j] == ']')){
                        st.pop();
                    } else {
                        return false;
                    }
                }
            }
            return st.empty(); // all brackets matched
        }
};

int main(){
    solution s1;
    bool result = s1.isvalid("([]{}())");

    if(result){
        cout << "Valid parentheses" << endl;
    } else {
        cout << "Invalid parentheses" << endl;
    }

    return 0;
}
