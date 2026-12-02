#include<bits/stdc++.h>
using namespace std;
vector<vector<int>> g;
int v, e;
void findIsolatedCities()
{
    cout << "Isolated Cities: ";
    for(int i=1; i<=v; i++)
    {
        if(g[i].empty())
            cout<< i << " ";
    }
}
int main()
{
    cin>>v>>e;
    g.resize(v+1);
    for(int i = 0; i<e; i++)
    {
        int a, b;
        cin>>a>>b;
        g[a].push_back(b);
        g[b].push_back(a);
    }
    findIsolatedCities();
}
