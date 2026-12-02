#include<bits/stdc++.h>
using namespace std;
/**vector<vector<int>> g; **/   //matrix
vector<vector<int>> G;         //list

int v, e;

bool checkDirectConnection()
{
    for(int i = 1; i<=v; i++)
    {
        /**for(int j = 1 ; j<=v; j++)
        {
            if(g[i][j] == 0)
            {
                return false;
            }
            }
        }**/
        if(G[i].size() != v-1)
            return false;
    }
    return true;
}

int main()
{
    cin>>v>>e;
    /**g.resize(v+1, vector<int>(v+1, 0));**/
    G.resize(v+1);

    for(int i =0; i<e; i++)
    {
        int a, b;
        cin>>a>>b;

        G[a].push_back(b);
        G[b].push_back(a);

        /** g[a][b] = 1;
            g[b][a] = 1; **/
    }
    if(checkDirectConnection())
        cout<< "Connected";
    else
        cout<< "Not connected";
}
