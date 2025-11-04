#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
class solution{
public:
    string reversewords(string s){
        int n=s.length();
        cout<<"length is :"<<n<<endl;
        string ans = "";
        for(int i=0;i<n;i++){
            string word= "";
            while (i<n && s[i] != ' ')    {
                word += s[i];
                i++;
            }
            reverse(word.begin(),word.end());
            if(word.length() > 0){
                ans +=" " + word;
            }
        }
        return ans.substr(1);
    }
};
int main(){
    string s = "the sky is blue";
    solution obj;
    cout<<obj.reversewords(s)<<endl;
    return 0;
}