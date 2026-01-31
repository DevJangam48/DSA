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
    }

    vector<vector<int>> ReturnGraph()
    {
        return adj;
    }
};

bool DFS(int start, vector<vector<int>> adj, vector<bool> &visited, vector<bool> &isRecursion)
{
    visited[start]=true;
    isRecursion[start]=true;

    for(auto it:adj[start])
    {
        if(!visited[it] && DFS(it,adj,visited,isRecursion))
        {
            return true;
        }
        else if(isRecursion[it]==true)
        {
            return true;
        }
    }
    isRecursion[start]=false;
    return false;
}

int main()
{
    int size=4;
    Graph g(size);
    g.addEdge(0,1);
    g.addEdge(1,2);
    g.addEdge(2,3);

    vector<vector<int>> adj=g.ReturnGraph();

    vector<bool> visited(size,false);
    vector<bool> inRecursion(size,false);
    int flag=0;
    for(int i=0;i<size;i++)
    {
        if(!visited[i] && DFS(i,adj,visited,inRecursion))
        {
            flag=1;
            break;
        }
    }
    if(flag==1)
    {
        cout<<"Cycle detected\n";
    }
    else
    {
        cout<<"No cycle detected\n";
    }
}