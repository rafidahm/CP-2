
#include <bits/stdc++.h>
using namespace std;

void solve() {
    stack<char> st;
    string s;
    cin >> s;

    for (auto a : s) {
        if (a == '(' || a == '{' || a == '[') {
            st.push(a);
        } else {
            if (a == ')') {
                if (!st.empty() && st.top() == '(') {
                    st.pop();
                } else {
                    cout << "Not Balanced\n";
                    return;
                }
            } else if (a == '}') {
                if (!st.empty() && st.top() == '{') {
                    st.pop();
                } else {
                    cout << "Not Balanced\n";
                    return;
                }
            } else if (a == ']') {
                if (!st.empty() && st.top() == '[') {
                    st.pop();
                } else {
                    cout << "Not Balanced\n";
                    return;
                }
            }
        }
    }

    if (st.empty()) {
        cout << "Balanced\n";
    } else {
        cout << "Not Balanced\n";
    }
}

int main() {
    solve();
    return 0;
}
