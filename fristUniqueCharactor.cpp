#include<iostream>
#include<unordered_map>
#include<queue>
using namespace std;
class solution{
public:
    int firstunique(string s){
        unordered_map<char,int>freq;
        queue<int>q;

        //traverse string
        for(int i=0; i<s.size(); i++){
            char c = s[i];
            freq[c]++;

            //push index in queue
            q.push(i);

            //Remove non-uniqe charactor
            while(s.size()>0 && freq[s[q.front()]]>1){
                q.pop();
            }
        }
        //queue is empty
        return q.empty() ? -1 : q.front();

    }
};

int main(){
solution s1;
cout<<s1.firstunique("level");
cout<<endl; 
cout<<s1.firstunique("kumar");
cout<<endl;
cout<<s1.firstunique("dangi");
    return 0;
} 