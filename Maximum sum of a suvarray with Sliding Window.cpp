
#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, k;
    cin >> n >> k;

    vector<int> v(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> v[i];
    }

    int mx = 0, cur = 0;

    // Sum of the first window of size k: [1..k]
    for (int i = 1; i <= k; i++) {
        cur += v[i];
    }
    mx = cur;

    // Slide the window of size k from [k+1..n]
    for (int i = k + 1; i <= n; i++) {
        cur = cur + v[i] - v[i - k];
        mx = max(mx, cur);
    }

    cout << mx << endl;

    return 0;
}
