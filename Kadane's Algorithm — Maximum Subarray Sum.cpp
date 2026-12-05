#include <bits/stdc++.h>
#define ll long long
using namespace std;

int main() {
    ll n;
    cin >> n;
    vector<ll> v(n);
    for (int i = 0; i < n; i++) {
        cin >> v[i];
    }

    ll cur = 0, maxTillNow = 0;

    for (int i = 0; i < n; i++) {
        cur += v[i];
        maxTillNow = max(maxTillNow, cur);
        if (cur < 0)
            cur = 0;
    }

    cout << maxTillNow << endl;

    return 0;
}
