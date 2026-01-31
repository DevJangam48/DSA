/*Detecting a cycle in an undirected graph*/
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
    vector<vector<int>> ReturnGraph()
    {
        return adj;
    }
};
bool BFS(int src,vector<vector<int>> &adj, vector<int> &visited)
{
    queue<pair<int,int>> q;
    q.push({src,-1});
    while(!q.empty())
    {
        int node=q.front().first;
        int parent=q.front().second;
        for(auto it:adj[node])
        {
            if(!visited[it])
            {
                q.push({it,node});
                visited[it]=1;
            }
            else if(parent!=it)
            {
                return true;
            }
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

    int flag=0;
    vector<vector<int>> adj=g.ReturnGraph();
    vector<int> visited(adj.size(),0);
    for(int i=1;i<adj.size();i++)
    {
        if(visited[i]!=1)
        {
            visited[i]=1;
            if(BFS(i,adj,visited))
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
        cout<<"The graph does not contains a cycle\n";
    }
}