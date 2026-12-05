#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, val;
    cin >> n >> val;

    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }

    sort(v.begin(), v.end());

    bool f = false;
    int l = 0, r = n - 1;

    while (l < r) {
        int cur = v[l] + v[r];
        if (cur == val) {
            f = true;
            break;
        } else if (cur < val) {
            l++;
        } else {
            r--;
        }
    }

    if (f)
        cout << "Found\n";
    else
        cout << "Not Found\n";

    return 0;
}
