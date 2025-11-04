#include <iostream>
using namespace std;

class solution {
public:
    string removeOccurrences(string s, string part) {
        while (s.length() != 0 && s.find(part) < s.length()) {
            s.erase(s.find(part), part.length());
        }
        return s; // ✅ must return the modified string
    }
};

int main() {
    solution s1;
    string s = "daabcbaabcbc";
    string part = "abc";

    string result = s1.removeOccurrences(s, part);
    cout << "Result: " << result << endl;

    return 0;
}
