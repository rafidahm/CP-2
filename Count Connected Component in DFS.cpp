#include <bits/stdc++.h>
using namespace std;

const int N = 100;
int n, e;
vector<int> graph[N];
bool vis[N];

void dfs(int cur)
{
    vis[cur] = true;
    // cout << cur << ' '; // Uncomment to see nodes visited in each component

    for (auto g : graph[cur])
    {
        if (!vis[g])
            dfs(g);
    }
}

int main()
{
    cin >> n >> e;
    memset(vis, 0, sizeof vis);

    for (int i = 1; i <= e; i++)
    {
        int x, y;
        cin >> x >> y;
        graph[x].push_back(y);
        graph[y].push_back(x);
    }

    int cnt = 0;
    for (int i = 1; i <= n; i++)
    {
        if (!vis[i])
        {
            ++cnt;
            dfs(i);
        }
    }

    cout << "\nNumber of connected components is " << cnt << endl;

    return 0;
}

