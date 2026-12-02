
#include<bits/stdc++.h>
using namespace std;

vector<vector<int>> g;
int vertices, edge;

int main()
{

    cin>>vertices;
    g.resize(vertices);
    cin>>edge;
    for(int i = 0; i<edge; i++)
    {
        int a, b;
        cin>> a>> b;
        g[a].push_back(b);
        g[b].push_back(a);
    }
    for(int i = 0; i<vertices; i++)

    {
        cout << i << "-> ";
        for(int x : g[i])
        {
            cout<< x << " ";
        }
        cout<<endl;
    }
}


