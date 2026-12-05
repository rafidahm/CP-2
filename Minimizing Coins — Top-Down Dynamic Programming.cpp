#include <bits/stdc++.h>
using namespace std;

const int N = 105;
const long long INF = 1e15;

long long x;
long long coin[N];
long long dp[1000006];
int n;

long long solve_it(long long rem)
{
    if (rem == 0) return 0;
    if (rem < 0) return INF;
    if (dp[rem] != -1) return dp[rem];

    long long ans = INF;
    for (int i = 1; i <= n; i++)
    {
        ans = min(ans, 1LL + solve_it(rem - coin[i]));
    }
    return dp[rem] = ans;
}

void solve()
{
    cin >> n >> x;
    for (int i = 0; i <= x; i++)
        dp[i] = -1;

    for (int i = 1; i <= n; i++)
        cin >> coin[i];

    long long ans = solve_it(x);
    if (ans >= INF)
        ans = -1;
    cout << ans << endl;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    solve();
    return 0;
}
