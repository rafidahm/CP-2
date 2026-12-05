#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, e;
    cin >> n >> e;

    vector<vector<int>> graph(n + 1);

    for (int i = 1; i <= e; i++)
    {
        int x, y;
        cin >> x >> y;
        graph[x].push_back(y);
        graph[y].push_back(x); // Remove if the graph is directed
    }

    for (int i = 1; i <= n; i++)
    {
        cout << "From node " << i << " ";
        for (auto a : graph[i])
        {
            cout << a << ' ';
        }
        cout << endl;
    }

    return 0;
}
