#include<bits/stdc++.h>
using namespace std;
vector<vector<int>> g;
int v,e;
void addEdge(int u, int w)
{
    g[u].push_back(w);
    g[w].push_back(u);
}
void bfs(int start)
{
    queue<int> q;
    q.push(start);
    vector<int> visited(v, false);
    while(!q.empty())
    {
        int u = q.front();
        q.pop();
        if(!visited[u])
        {
            visited[u] = true;
            cout << u << " ";
            for(int w : g[u])
            {
                if(!visited[w])
                {
                    q.push(w);
                }
            }
        }
    }
}
int main()
{

    cout<< " Number of vertices: ";
    cin>>v;
    g.resize(v);
    cout<< "Number of edges: ";
    cin>>e;
    cout<< "Contruct the Graph: " <<endl;
    for(int i = 0; i<e; i++)
    {
        int u,w;
        cin>>u>>w;
        addEdge(u,w);
    }
    cout<< " BFS: ";
    bfs(0);
}
