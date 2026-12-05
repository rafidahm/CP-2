// Finding Fibonacci using dynamic programming
#include <bits/stdc++.h>
using namespace std;

long long dp[70];

long long fib(int n) {
    if (n == 0) return dp[0] = 0;
    if (n == 1) return dp[1] = 1;
    if (dp[n] != -1) {
        return dp[n];
    }
    return dp[n] = fib(n - 1) + fib(n - 2);
}

int main() {
    long long n;
    cin >> n;
    for (int i = 0; i < 70; i++) {
        dp[i] = -1;
    }
    fib(n);
    cout << dp[n] << endl;
    return 0;
}
