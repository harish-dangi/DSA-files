#include<iostream>
using namespace std;
class solution{
    public:
        bool isfreqsame(int freq1[],int freq2[]){
            for(int i=0;i<26;i++){
                if(freq1[i]!=freq2[i]){
                    return false;
                }
            }
            return true;
        }

        bool checkInclusion(string s1, string s2){
            int freq1[26]={0};
            for(int i=0;i<s1.length();i++){
                int index=s1[i]-'a';
                freq1[index]++;
            }
            int i=0;
            int windowSize=s1.length();
            int freq2[26]={0};
            while(i<windowSize && i<s2.length()){
                int index=s2[i]-'a';
                freq2[index]++;
                i++;
            }
            if(isfreqsame(freq1,freq2)){
                return true;
            }
            while(i<s2.length()){
                int index=s2[i]-'a';
                freq2[index]++;
                index=s2[i-windowSize]-'a';
                freq2[index]--;
                i++;
                if(isfreqsame(freq1,freq2)){
                    return true;
                }
            }
            return false;
        }
};
int main(){
    string s1="ab";
    string s2="eidbaooo";
    solution s;
    cout<<s.checkInclusion(s1, s2);
    return 0;
}