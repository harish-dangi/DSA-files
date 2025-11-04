#include<iostream>
#include<vector>
using namespace std;

class solution {
public: 
    int compress(vector<char>& str) {
        int n = str.size();
        int idx = 0;
        for (int i = 0; i < n; i++) {
            char ch = str[i];
            int count = 0;
            while (i < n && str[i] == ch) {
                count++;
                i++;
            }
            if (count == 1) {
                str[idx++] = ch;
            } else {
                str[idx++] = ch;
                string cnt = to_string(count); // convert integer to string.
                for (char dig : cnt) {
                    str[idx++] = dig;
                }
            }
            i--; // because outer loop will increment again
        }
        str.resize(idx);
        return idx;
    }
};

int main() {
    vector<char> vec = {'a','a','b','b','c','c','c'};
    solution obj;
    int newLen = obj.compress(vec);

    cout << "Compressed string: ";
    for (char ch : vec) cout << ch;
    cout << "\nLength: " << newLen << endl;

    return 0;
}
