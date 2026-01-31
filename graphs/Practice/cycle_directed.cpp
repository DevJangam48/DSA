/*Detecting a cycle in a directed graph using DFS*/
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
        adj.resize(v+1);
    }
    public:
    void addEdge(int v, int w)
    {
        adj[v].push_back(w);
    }
    vector<vector<int>> ReturnGraph()
    {
        return adj;
    }
};
bool DFS(int node, vector<vector<int>> &adj, vector<int> &visited, vector<int> &pathVisited)
{
    visited[node]=1;
    pathVisited[node]=1;

    for(auto it:adj[node])
    {
        if(!visited[it])
        {
            if(DFS(it,adj,visited,pathVisited)==true)
            {
                return true;
            }
        }
        else if(pathVisited[it])
        {
            return true;
        }
    }
    pathVisited[node]=0;
    return false;
}
int main()
{
    Graph g(10);
    g.addEdge(1,2);
    g.addEdge(2,3);
    g.addEdge(3,4);
    g.addEdge(4,5);
    g.addEdge(5,6);
    g.addEdge(3,7);
    g.addEdge(7,5);
    g.addEdge(8,2);
    g.addEdge(8,9);
    g.addEdge(9,10);
    g.addEdge(10,8);

    vector<vector<int>> adj=g.ReturnGraph();
    int flag=0;
    vector<int> visited(adj.size(),0);
    vector<int> pathVisited(adj.size(),0);

    for(int i=1;i<adj.size();i++)
    {
        if(!visited[i])
        {
            if(DFS(i,adj,visited,pathVisited)==true)
            {
                flag=1;
                break;
            }
        }
    }
    if(flag)
    {
        printf("Cycle Detected!\n");
    }
    else
    {
        printf("Cycle not detected\n");
    }
}