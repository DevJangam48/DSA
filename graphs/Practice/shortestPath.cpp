/*Finding the shortest path from source node to all the nodes in an undirected graph with unit weights*/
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
vector<int> Find_Shortest(int n, int src, vector<vector<int>> &adj)
{
    queue<pair<int,int>> q;
    vector<int> dist(n,INT_MAX);
    dist[src]=0;
    q.push({src,0});
    while(!q.empty())
    {
        int node=q.front().first;
        int distance=q.front().second;
        q.pop();
        for(auto it:adj[node])
        {
            if(dist[it]==INT_MAX)
            {
                q.push({it,distance+1});
                dist[it]=distance+1;
            }
        }
    }
    return dist;
}
int main()
{
    Graph g(9);
    g.addEdge(0,1);
    g.addEdge(0,3);
    g.addEdge(1,3);
    g.addEdge(1,2);
    g.addEdge(3,4);
    g.addEdge(4,5);
    g.addEdge(5,6);
    g.addEdge(2,6);
    g.addEdge(6,7);
    g.addEdge(6,8);
    g.addEdge(7,8);

    vector<vector<int>> adj=g.ReturnGraph();

    vector<int> ans=Find_Shortest(9,0,adj);
    cout<<"Shortest path from "<<0<<" to all nodes:\t";
    for(int it:ans)
    {
        cout<<it<<"\t";
    }
    cout<<"\n";
}