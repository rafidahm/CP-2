#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, q;
    cin >> n >> q;

    vector<int> v(n + 1), pre(n + 1, 0);
    for (int i = 1; i <= n; i++) {
        cin >> v[i]; //// Each element is 0 or 1 if we have to find how many ones in range
    }

    // Build prefix sum array in O(n)
    for (int i = 1; i <= n; i++) {
        pre[i] = pre[i - 1] + v[i];
    }

    // Answer q range sum queries, each in O(1)
    while (q--) {
        int l, r;
        cin >> l >> r;
        int ans = pre[r] - pre[l - 1];
        cout << ans << endl;
    }

    return 0;
}

///find out string from array
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, q;
    char ch;
    cin >> n >> q >> ch;

    string s;
    cin >> s;
    s = " " + s; // Shift to 1-based indexing (1..n)

    vector<int> pre(n + 1, 0);
    for (int i = 1; i <= n; i++) {
        pre[i] = pre[i - 1] + (s[i] == ch ? 1 : 0);
    }

    while (q--) {
        int l, r;
        cin >> l >> r;
        cout << pre[r] - pre[l - 1] << '\n';
    }

    return 0;
}
