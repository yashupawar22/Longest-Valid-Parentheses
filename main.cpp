#include <iostream>
#include <string>
using namespace std;

int longestValidParentheses(string s) {
    int left = 0, right = 0;
    int ans = 0;

    for (char ch : s) {
        if (ch == '(')
            left++;
        else
            right++;

        if (left == right)
            ans = max(ans, 2 * right);
        else if (right > left)
            left = right = 0;
    }

    left = right = 0;

    for (int i = s.length() - 1; i >= 0; i--) {
        if (s[i] == '(')
            left++;
        else
            right++;

        if (left == right)
            ans = max(ans, 2 * left);
        else if (left > right)
            left = right = 0;
    }

    return ans;
}

int main() {
    string s;
    cin >> s;

    cout << longestValidParentheses(s);
    return 0;
}