//Detecting cycle in an undirected graph using DFS
#include<bits/stdc++.h>
using namespace std;
class Graph
{
    int v;
    vector<vector<int>> adj;

    public:
    Graph(int n)
    {
        this->v=n;
        adj.resize(v);
    }

    public:
    void addEdge(int v,int w)
    {
        adj[v].push_back(w);
        adj[w].push_back(v);
    }
    vector<vector<int>> Returngraph()
    {
        return adj;
    }
};
bool DFS(int node, int parent,vector<int> &visited, vector<vector<int>> &adj)
{
    visited[node]=1;
    for(auto it:adj[node])
    {
        if(!visited[it])
        {
            if(DFS(it,node,visited,adj)==true)
            {
                return true;
            }
        }
        else if(it!=parent)
        {
            return true;
        }
    }
    return false;
}
int main()
{
    Graph g(8);
    g.addEdge(1,2);
    g.addEdge(1,3);
    g.addEdge(2,5);
    g.addEdge(3,6);
    g.addEdge(3,4);
    g.addEdge(5,7);
    g.addEdge(6,7);

    vector<vector<int>> adj=g.Returngraph();
    int flag=0;
    vector<int> visited(adj.size(),0);
    for(int i=1;i<adj.size();i++)
    {
        if(!visited[i])
        {
            if(DFS(i,-1,visited,adj)==true)
            {
                flag=1;
                break;
            }
        }
    }
    if(flag==1)
    {
        cout<<"Cycle detected in the graph!\n";
    }
    else
    {
        cout<<"Cycle not detected in the graph\n";
    }
}