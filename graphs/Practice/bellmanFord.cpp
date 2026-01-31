#include<bits/stdc++.h>
using namespace std;
class Graph
{
    int v;
    vector<tuple<int,int,int>> adj;

    public:
    Graph(int n)
    {
        this->v=n;
        adj.resize(v);
    }
    public:
    void addEdge(int v,int w, int weight)
    {
        adj.push_back({v,w,weight});
    }
    vector<tuple<int,int,int>>  &ReturnGraph()
    {
        return adj;
    }
};
vector<int> Bellman_Ford(int src,int size,vector<tuple<int,int,int>> &adj)
{
    vector<int> dist(size,INT_MAX);
    dist[src]=0;
    for(int i=0;i<size;i++)
    {
        for(auto [u,v,w] :adj) //N-1 iterations
        {
            if(dist[u]!=INT_MAX && dist[u]+w < dist[v])
            {
                dist[v]=dist[u]+w;
            }
        }
    }
    for(auto [u,v,w] :adj) //N-1 iterations
        {
            if(dist[u]!=INT_MAX && dist[u]+w < dist[v])
            {
                return {-1};
            }
        }
    return dist;
}
int main()
{
    int size=6;
    Graph g(size);
    g.addEdge(0,1,5);
    g.addEdge(1,2,-2);
    g.addEdge(1,5,-3);
    g.addEdge(2,4,3);
    g.addEdge(3,2,6);
    g.addEdge(3,4,-2);
    g.addEdge(5,3,1);

    vector<tuple<int,int,int>>  adj=g.ReturnGraph();
    vector<int> ans=Bellman_Ford(0,size,adj);
    cout<<"Shortest path to all nodes from start node:\t";
    for(int it:ans)
    {
        cout<<it<<"\t";
    }
    cout<<"\n";
}