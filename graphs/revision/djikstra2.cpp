#include<bits/stdc++.h>
using namespace std;
class Graph
{
    public:
    int V;
    vector<vector<pair<int,int>>> adj;

    Graph(int n)
    {
        this->V=n;
        adj.resize(V);
    }
    public:
    void addEdges(int u,int v,int w)
    {
        adj[u].push_back({v,w});
        adj[v].push_back({u,w});
    }
    vector<vector<pair<int,int>>> &ReturnGraph()
    {
        return adj;
    }
};
vector<int> Djikstra(int n,vector<vector<pair<int,int>>> &adj, vector<int> &parent)
{
    vector<int> dist(n,INT_MAX);
    dist[0]=0;
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
    pq.push({0,0});
    vector<int> path;
    path.push_back(0);
    while(!pq.empty())
    {
        int w=pq.top().first;
        int node=pq.top().second;
        pq.pop();

        for(auto it:adj[node])
        {
            int adjNode=it.first;
            int adjWeight=it.second;

            if(dist[adjNode]> w+adjWeight)
            {
                dist[adjNode]=w+adjWeight;
                parent(adjNode)=node;
                pq.push({dist[adjNode],adjNode});
            }
        }
    }
    return dist;
}
void Printpath(vector<int> &parent,int node,vector<int> &path)
{
    if(parent[node]==-1)
    {
        return;
    }
    path.push_back(node);
    Printpath(parent,parent[node],path);
}
int main()
{
    int n=6;
    Graph g(n);
    g.addEdges(0,1,1);
    g.addEdges(0,2,2);
    g.addEdges(1,2,3);
    g.addEdges(1,3,3);
    g.addEdges(1,4,4);
    g.addEdges(2,4,5);
    g.addEdges(3,4,3);
    g.addEdges(3,5,4);
    g.addEdges(4,5,1);

    vector<vector<pair<int,int>>> adj=g.ReturnGraph();
    vector<int> parent(n,-1);
    vector<int> dist=Djikstra(n,adj,parent);

    cout<<"Shortest Path:\n";
    vector<int> path;
    Printpath(parent,n-1,path);

    cout<<"Shortest path from starting node:\t";
    for(auto it:dist)
    {
        cout<<it<<"\t";
    }
    cout<<"\n";
}