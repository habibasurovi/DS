#include<bits/stdc++.h>
using namespace std;
vector<vector<pair<int,int>>> g;
int v, e;

void display()
{
    for(int i = 0; i<v; i++)
    {
        cout<< i << "-> ";
        for(int j = 0; j<g[i].size(); j++)
        {
            cout<< g[i][j].first << "(cost: " << g[i][j].second << ") ";
        }
        cout<<endl;
    }
}
int main()
{
    cout<< "Enter the number of vertices : ";
    cin>>v;
    g.resize(v);
    cout<< "Enter the number of edges : ";
    cin>>e;
    cout<< "construct Graph : ";
    for(int i =0; i<e; i++)
    {
        int from, to, cost;
        cin >>from >> to >> cost;
        g[from].push_back({to,cost});
        g[to].push_back({from,cost});
    }
    display();
}
