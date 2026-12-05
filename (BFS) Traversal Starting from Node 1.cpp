#include <bits/stdc++.h>
using namespace std;

const int N = 100;
int n, e;
vector<int> graph[N];
bool vis[N];

int main()
{
    cin >> n >> e;
    memset(vis, 0, sizeof vis);

    for (int i = 1; i <= e; i++)
    {
        int x, y;
        cin >> x >> y;
        graph[x].push_back(y);
        graph[y].push_back(x); // Remove if the graph is directed
    }

    queue<int> q;
    q.push(1);
    vis[1] = true;
    cout << "1 -> ";

    while (!q.empty())
    {
        int ff = q.front();
        q.pop();

        for (auto a : graph[ff])
        {
            if (!vis[a])
            {
                q.push(a);
                vis[a] = true;
                cout << a << " -> ";
            }
        }
    }
    cout << endl;

    return 0;
}
