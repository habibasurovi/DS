#include<bits/stdc++.h>
using namespace std;
vector<vector<int>> g;
int v, e;
vector<vector<int>> components;

void findComponents()
{
    queue<int> q;
    vector<bool> visited(v+1, false);
    for(int i = 1; i<=v; i++)
    {
        vector<int> comp;
        if(!visited[i])
        {
            q.push(i);
            visited[i] = true;
            while(!q.empty())
            {
                int u = q.front();
                q.pop();
                comp.push_back(u);
                for(int w : g[u])
                {
                    if(!visited[w])
                    {
                    q.push(w);
                    visited[w] = true;
                    }
                }
            }
            components.push_back(comp);
        }
    }
}
void largestComponent()
{
    int max = components[0].size();
    int idx = 0;
    for(int i = 0 ; i<components.size(); i++)
    {
        if(components[i].size()> max)
        {
            max = components[i].size();
            idx =i;
        }
    }
    cout<< "Maximum component size: " << max <<endl;
    for(int x: components[idx])
    {
        cout<< x << " ";
    }


}
int main()
{
    cin>>v>>e;
    g.resize(v+1);
    for(int i = 0; i<e; i++)
    {
        int a,b;
        cin>>a>>b;
        g[a].push_back(b);
        g[b].push_back(a);
    }
    findComponents();
    for(int i = 0; i<components.size(); i++)
    {
        cout<< i+1 << "->";
        for(int x : components[i])
        {
            cout<< x << " ";
        }
        cout<<endl;
    }
    largestComponent();
}
