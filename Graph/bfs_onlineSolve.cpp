#include<bits/stdc++.h>
using namespace std;
vector<vector<int>> g;
int v, e;
vector<pair<int,int>> roads;
int roadsNeeded()
{
    vector<bool> visited(v+1, false);
    queue<int> s;
    int component = 0;
    int first,last;
    for(int i = 1; i<=v; i++)
    {
        if(!visited[i])
        {
            component++;
            visited[i] = true;
            first = i;
            s.push(i);
            while(!s.empty())
            {
                int u = s.front();
                last = u;
                s.pop();
                for(int w : g[u])
                {
                    if(!visited[w])
                    {
                        visited[w] = true;
                        s.push(w);
                    }
                }
            }
            roads.push_back({first,last});
        }
    }
    return component-1;
}

int main()
{
    cin>> v >> e;
    g.resize(v+1);
    for(int i = 0; i<e; i++)
    {
        int u,w;
        cin>>u>>w;
        g[u].push_back(w);
        g[w].push_back(u);
    }
    cout << roadsNeeded()<<endl;
    cout<< "Roads need to be constructed between: ";
    for(int i = 1; i<roads.size(); i++)
    {
        cout<< roads[i-1].second << " "<< roads[i].first<<endl;
    }
}
