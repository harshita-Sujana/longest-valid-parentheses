#include <iostream>
#include <stack>
#include <string>
#include <algorithm>
using namespace std;

int longestValidParentheses(string s) {
    stack<int> st;
    st.push(-1);

    int maxLength = 0;

    for (int i = 0; i < s.length(); i++) {

        if (s[i] == '(') {
            st.push(i);
        }
        else {
            st.pop();

            if (st.empty()) {
                st.push(i);
            }
            else {
                maxLength = max(maxLength, i - st.top());
            }
        }
    }

    return maxLength;
}

int main() {
    string s1 = "(()";
    string s2 = ")()())";
    string s3 = "";

    cout << longestValidParentheses(s1) << endl; // 2
    cout << longestValidParentheses(s2) << endl; // 4
    cout << longestValidParentheses(s3) << endl; // 0

    return 0;
}
