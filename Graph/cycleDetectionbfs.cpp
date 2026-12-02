/**Cities and Roads — Connect Everything ⭐

There are N cities numbered 1 to N and E existing roads.
Some cities may not be connected.

Find:

Number of disconnected groups of cities
Minimum number of roads needed to connect all cities
The roads that should be constructed

Example:

6 3
1 2
3 4
5 6

Expected:

Components: 3
Roads needed: 2

2 3
4 5
**/


#include<bits/stdc++.h>
using namespace std;
vector<vector<int>> G;
int v, e;

bool cycleDetection()
{
    vector<int> visited(v,false);
    for(int i = 0; i<v; i++)
    {
        if(!visited[i])
        {
            queue<pair<int,int>> q;
            q.push({i,-1});
            visited[i] = true;
            while(!q.empty())
            {
                int u = q.front().first;
                int parent = q.front().second;
                q.pop();
                for(int w : G[u])
                {
                    if(!visited[w])
                    {
                        visited[w] = true;
                        q.push({w,u});
                    }
                    else if(visited[w] && w!=parent)
                    {
                        return true;
                    }
                }
            }

        }
    }
    return false;
}


int main()
{
    cin>>v>>e;
    G.resize(v);
    for(int i = 0; i<e; i++)
    {
        int u,w;
        G[u].push_back(w);
        G[w].push_back(u);
    }
    cout<<cycleDetection();
}
