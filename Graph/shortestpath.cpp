#include<bits/stdc++.h>
using namespace std;
vector<vector<int>> G;
int v, e;

void findShortestPath(int src, int des)
{
    vector<bool>visited(v+1, false);
    vector<int> parent(v+1, -1);
    queue<int> q;

    q.push(src);
    visited[src] = true;
    while(!q.empty())
    {
        int u = q.front();
        q.pop();
        for(int w : G[u])
        {
            if(!visited[w])
            {
                visited[w] = true;
                parent[w] = u;
                q.push(w);
            }
        }
    }

    if(!visited[des])
    {
        cout<< "No path exists."<<endl;
        return;
    }
    int x = des;
    stack<int> path;
    int len = 0;;
    while( x != -1)
    {
        path.push(x);
        x = parent[x];
        len++;
    }

    cout<< "Shortest Path :";
    while(!path.empty())
    {
        cout << path.top() << " ";
        path.pop();
    }
    cout<<endl;
    cout<< "The distance: " << len - 1 <<endl;



}

int main()
{
    cin>>v>>e;
    G.resize(v+1);
    for(int i = 0; i<e; i++)
    {
        int u,w;
        cin>>u>>w;
        G[u].push_back(w);
        G[w].push_back(u);
    }
    int a, b;
    cin>>a>>b;
    findShortestPath(a,b);
}
