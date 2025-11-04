#include <iostream>
#include <cctype> // for tolower()
using namespace std;

class solution {
public:
    bool isalphanum(char ch) {
        if ((ch >= '0' && ch <= '9') || (tolower(ch) >= 'a' && tolower(ch) <= 'z')) {
            return true;
        }
        return false;
    }

    bool ispalindrome(string s) {
        int start = 0;
        int end = s.length() - 1;

        while (start < end) {
            if (!isalphanum(s[start])) {
                start++;
                continue;
            }
            if (!isalphanum(s[end])) {
                end--;
                continue;
            }
            if (tolower(s[start]) != tolower(s[end])) {
                return false;
            }
            start++;
            end--;
        }
        return true;
    }
};

int main() {
    solution s1;
    string str = "A man, a plan, a canal: Panama";
    
    if (s1.ispalindrome(str)) {
        cout << "Palindrome" << endl;
    } else {
        cout << "Not Palindrome" << endl;
    }
    
    return 0;
}
