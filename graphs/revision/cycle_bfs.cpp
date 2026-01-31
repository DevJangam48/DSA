#include<bits/stdc++.h>
using namespace std;

class Graph
{
    public:
    int v;
    vector<vector<int>> adj;

    public:
    Graph(int n)
    {
        this->v=n;
        adj.resize(v);
    }

    void addEdge(int u,int w)
    {
        adj[u].push_back(w);
        adj[w].push_back(u);
    }

    vector<vector<int>> ReturnGraph()
    {
        return adj;
    }
};

bool BFS(int start, vector<bool> &visited, vector<vector<int>> &adj)
{
    visited[start]=true;
    queue<pair<int,int>> q;
    q.push({start,-1});
    while(!q.empty())
    {
        int node=q.front().first;
        int parent=q.front().second;
        q.pop();
        for(auto it:adj[node])
        {
            if(!visited[it])
            {
                q.push({it,node});
                visited[it]=true;
            }
            else if(visited[it] && it!=parent)
            {
                return true;
            }
        }
    }
    return false;
}

int main()
{
    int size=6;
    Graph g(size);
    g.addEdge(0,1);
    g.addEdge(0,2);
    g.addEdge(3,4);
    g.addEdge(3,5);
    //g.addEdge(4,5);

    vector<vector<int>> adj=g.ReturnGraph();
    vector<bool> visited(size,false);
    int start=0,flag=0;

    for(int i=0;i<size;i++)
    {
        if(!visited[i])
        {
            if(BFS(i,visited,adj)==true)
            {
                cout<<"Cycle detected in the graph\n";
                flag=1;
                break;
            }
        }
    }
    if(flag==0)
    {
        cout<<"No Cycle detected\n";
    }
}