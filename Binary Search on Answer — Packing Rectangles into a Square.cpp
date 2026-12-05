#include <bits/stdc++.h>
using namespace std;

#define ll long long

void solve() {
    ll w, h, n;
    cin >> w >> h >> n;

    // l is guaranteed NOT enough (0), r is guaranteed enough
    ll l = 0, r = 1e18;

    while ((l + 1) < r) {
        ll mid = l + (r - l) / 2;

        // Avoid overflow when dividing
        ll wc = mid / w;
        ll hc = mid / h;

        // Check if wc * hc >= n without risking overflow
        if (wc > 0 && hc >= (n + wc - 1) / wc) {
            r = mid;
        } else {
            l = mid;
        }
    }

    cout << r << endl;
}

int main() {
    solve();
    return 0;
}
