#include <bits/stdc++.h>
using namespace std;

const int N = 100;
int n, e;
vector<int> graph[N];
bool vis[N];
bool f = false;

int main()
{
    int target = 11; // Change to whichever node/digit you want to check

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
    if (1 == target) f = true;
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
                if (a == target) f = true;
                cout << a << " -> ";
            }
        }
    }
    cout << endl;

    if (f)
        cout << "YES\n";
    else
        cout << "NO\n";

    return 0;
}
