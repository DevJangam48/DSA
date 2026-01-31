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

    void addEdge(int u, int w)
    {
        adj[u].push_back(w);
        adj[w].push_back(u);
    }

    vector<vector<int>> ReturnGraph()
    {
        return adj;
    }
};

void DFS(int i,int size,vector<vector<int>> &adj, vector<bool> &visited)
{
    visited[i]=true;
    cout<<i<<"\t";
    for(auto it:adj[i])
    {
        if(!visited[it])
        {
            DFS(it,size,adj,visited);
        }
    }
    
}

int main()
{
    int size=9;
    Graph g(size);
    g.addEdge(1,2);
    g.addEdge(1,3);
    g.addEdge(2,5);
    g.addEdge(2,6);
    g.addEdge(3,4);
    g.addEdge(3,7);
    g.addEdge(8,7);
    g.addEdge(8,4);

    vector<vector<int>> adj=g.ReturnGraph();
    vector<bool> visited(size,false);
    DFS(1,size,adj,visited);
    cout<<"\n";
}

