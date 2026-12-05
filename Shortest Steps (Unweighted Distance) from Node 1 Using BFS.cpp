
#include <bits/stdc++.h>
using namespace std;

const int N = 100;             // Max array capacity (0..N-1); increase if n >= 100
int n, e;                      // n = number of vertices, e = number of edges
vector<int> graph[N];          // Adjacency list for each vertex
int vis[N];                    // Stores minimum steps from start node; -1 means unvisited

int main()
{
    cin >> n >> e;
    memset(vis, -1, sizeof vis); // Initialize all distances to -1 (unvisited)

    for (int i = 1; i <= e; i++) // Read e edges (1-indexed)
    {
        int x, y;
        cin >> x >> y;
        graph[x].push_back(y); // Add edge x -> y
        graph[y].push_back(x); // Add edge y -> x (undirected; remove if directed)
    }

    queue<int> q;
    q.push(1);                 // Start BFS from node 1
    vis[1] = 0;                // 0 steps needed to reach starting node 1

    while (!q.empty())
    {
        int ff = q.front();
        q.pop();               // Remove front node from queue

        for (auto a : graph[ff]) // Check all neighbors of current node ff
        {
            if (vis[a] == -1)  // Unvisited neighbor (avoids revisiting & guarantees shortest steps)
            {
                q.push(a);
                vis[a] = vis[ff] + 1; // Step count is 1 more than parent ff
            }
        }
    }

    for (int i = 2; i <= n; i++) // Print steps from node 1 to each node i (2..n)
    {
        cout << "i = " << i << ' ' << vis[i] << endl;
    }
    cout << endl;

    return 0;
}

