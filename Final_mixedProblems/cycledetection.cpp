
#include<bits/stdc++.h>
using namespace std;

vector<vector<int>> g;
int vertices, edge;

bool cycleDetection()
{
    vector<bool> visited(vertices+1, false);
    queue<pair<int,int>> q;
    for(int i = 1; i<=vertices; i++)
    {
        if(!visited[i])
        {
            q.push({i, -1});
            visited[i] = true;
            while(!q.empty())
            {
                int u = q.front().first;
                int parent = q.front().second;
                q.pop();

                for(int w : g[u])
                {
                    if(visited[w] && w != parent)
                        return true;
                    else if(!visited[w])
                    {
                        visited[w] = true;
                        q.push({w,u});
                    }
                }
            }
        }
    }
    return false;
}

int main()
{

    cin>>vertices;
    g.resize(vertices + 1);
    cin>>edge;
    for(int i = 0; i<edge; i++)
    {
        int a, b;
        cin>> a>> b;
        g[a].push_back(b);
        g[b].push_back(a);
    }
    for(int i = 1; i<vertices; i++)

    {
        cout << i << "-> ";
        for(int x : g[i])
        {
            cout<< x << " ";
        }
        cout<<endl;
    }
    cout<< cycleDetection();
}


