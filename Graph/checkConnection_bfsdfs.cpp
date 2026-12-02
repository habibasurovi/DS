/**Internet Connections

There are N computers and some existing network cables.

Determine whether all computers can communicate with each other.

If not, print:

NOT CONNECTED

Otherwise:

CONNECTED

Example:

5 3
1 2
2 3
4 5

Output:

NOT CONNECTED
**/


#include<bits/stdc++.h>
using namespace std;
vector<vector<int>> g;
int v,e;

bool checkConnection()
{
    stack<int> s;
    int comp = 0;
    vector<bool>visited(v+1, false);
    for(int i =1; i<= v; i++)
    {
        if(!visited[i])
        {
            comp++;
            s.push(i);
            visited[i] = true;
            while(!s.empty())
            {
                int u = s.top();
                s.pop();
                for(int w : g[u])
                {
                    if(!visited[w])
                    {
                        s.push(w);
                        visited[w] = true;
                    }
                }
            }
        }
    }
    if(comp>1)
        return false;
    else
        return true;
}

bool checkConnectionBetweenTwoComputer(int a, int b)
{
    vector<bool> visited(v+1, false);
    queue<int> q;
    q.push(a);
    vector<int> component;
    while(!q.empty())
    {
        int u = q.front();
        q.pop();
        component.push_back(u);
        for(int w : g[u])
        {
            if(!visited[w])
            {
                q.push(w);
                visited[w] = true;
            }
        }
    }
    for(int x : component)
    {
        if(x == b)
        {
            return true;
        }
    }
    return false;
}

int main()
{
    cin>>v>>e;
    g.resize(v+1);
    int a,b;
    for(int i = 0; i<e; i++)
    {
        cin>>a>>b;
        g[a].push_back(b);
        g[b].push_back(a);
    }
    if(checkConnection())
        cout<< "fully connected."<<endl;
    else
        cout<< "Not fully connected."<<endl;
    cin>>a>>b;
    if(checkConnectionBetweenTwoComputer(a,b))
        cout<< "Path exists."<<endl;
    else
        cout<< "Path doesn't exists."<<endl;

}
