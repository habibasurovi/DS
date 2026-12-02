#include<bits/stdc++.h>
using namespace std;
vector<vector<int>> dist;
int v, e;

void floydWarshall()
{
    for(int k = 0; k<v; k++)
    {
        for(int i = 0; i<v; i++)
        {
            for(int j = 0; j<v; j++)
            {
                if(dist[i][k] != INT_MAX &&
                    dist[k][j] != INT_MAX &&
                    dist[i][k]+dist[k][j]<dist[i][j])
                {
                    dist[i][j] = dist[i][k]+dist[k][j];
                }
            }
        }
    }
}


int main()
{
    cin>>v>>e;
    dist.resize(v+1, vector<int>(v+1, INT_MAX));
    for(int i = 0; i<v; i++)
    {
        dist[i][i] = 0;
    }
    for(int i = 0; i<e; i++)
    {
        int a, b, weight;
        cin>>a>>b>>weight;
        dist[a][b] = weight;
    }

    floydWarshall();
    int a, b;
    cin>>a>>b;
    if(dist[a][b] == INT_MAX)
    {
        cout<< "No path exists.";
    }
    else
        cout<< "Shortest distance between " << a << " and " << b << " is: " <<dist[a][b];
}
