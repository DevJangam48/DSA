/*Finding the shortest path from node 0 to node N using Djikstra's algorithm(priority queue implementation)*/

#include<bits/stdc++.h>
using namespace std;
class Graph
{
    int v;
    vector<vector<pair<int,int>>> adj;

    public:
    Graph(int n)
    {
        this->v=n;
        adj.resize(v);
    }
    public:
    void addEdge(int v,int w, int weight)
    {
        adj[v].push_back({w,weight});
        adj[w].push_back({v,weight});
    }
    vector<vector<pair<int,int>>> &ReturnGraph()
    {
        return adj;
    }
};
vector<int> Djikstra(int n, vector<vector<pair<int,int>>> &adj, int src)
{
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
    vector<int> dist(n,INT_MAX);
    dist[src]=0;
    pq.push({0,src});
    while(!pq.empty())
    {
        int dis=pq.top().first;
        int node=pq.top().second;
        pq.pop();

        for(auto it:adj[node])
        {
            int edgeWeight=it.second;
            int adjNode=it.first;

            if(dis + edgeWeight<dist[adjNode])
            {
                dist[adjNode]=dis+edgeWeight;
                pq.push({dist[adjNode],adjNode});
            }
        }
    }
    return dist;
}
int main()
{
    Graph g(6);
    g.addEdge(0,1,4);
    g.addEdge(0,2,4);
    g.addEdge(1,2,2);
    g.addEdge(2,3,3);
    g.addEdge(2,5,6);
    g.addEdge(2,4,1);
    g.addEdge(3,5,2);
    g.addEdge(4,5,3);

    vector<vector<pair<int,int>>> &adj=g.ReturnGraph();
    vector<int> dist=Djikstra(6,adj,0);

    cout<<"Minimum distance using Djikstra's algorithm:\t";
    for(int it:dist)
    {
        cout<<it<<"\t";
    }
    cout<<"\n";
}