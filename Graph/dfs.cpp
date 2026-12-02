#include<bits/stdc++.h>
using namespace std;
vector<vector<int>> G;
int v, e;

void addEdge(int u, int w)
{
    G[u].push_back(w);
    G[w].push_back(u);
}

void dfs(int start)
{
    stack<int> s;
    s.push(start);
    vector<int>visited(v, false);
    while(!s.empty())
    {
        int u = s.top();
        s.pop();
        if(!visited[u])
        {
            cout<< u << " ";
            visited[u] = true;
            for(int w : G[u])
            {
                if(!visited[w])
                    s.push(w);
            }
        }
    }
}

int main()
{
    cout<< "Number of vertices : ";
    cin>>v;
    G.resize(v);
    cout<< "Number of edges : ";
    cin>>e;
    cout<< "Graph construction : "<<endl;
    for(int i = 0; i<e; i++)
    {
        int u,w;
        cin>>u>>w;
        addEdge(u,w);
    }
    cout<< "DFS : ";
    dfs(0);
}
