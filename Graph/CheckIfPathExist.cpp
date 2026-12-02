#include<bits/stdc++.h>
using namespace std;
vector<vector<int>> G;
int v, e;

bool checkIfPathExists(int src, int des)
{
    vector<int> visited(v, false);
    stack<int> s;
    s.push(src);
    while(!s.empty())
    {
        int u = s.top();
        s.pop();

        if(!visited[u])
        {
            visited[u] = true;
            if(u == des)
            {
                return true;
            }
            for(int w : G[u])
            {
                if(!visited[w])
                    s.push(w);
            }
        }

    }
    return false;

}

int main()
{
    cin>>v;
    G.resize(v);

    cin>>e;
    for(int i = 0; i<e; i++)
    {
        int u, w;
        cin>>u>>w;
        G[u].push_back(w);
        G[w].push_back(u);
    }
    cout<< checkIfPathExists(0,3);
}
