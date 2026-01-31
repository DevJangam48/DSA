#include<bits/stdc++.h>
using namespace std;

class DisJoint
{
    public:
    int V;
    vector<int> parent,rank;

    DisJoint(int n)
    {
        this->V=n;
        parent.resize(V);
        rank.resize(V);
        for(int i=0;i<V;i++)
        {
            parent[i]=i;
            rank[i]=1;
        }
    }

    public:
    int findUPar(int u)
    {
        if(parent[u]==u)
        {
            return u;
        }
        return parent[u]=findUPar(parent[u]);
    }
    void unionByRank(int u, int v)
    {
        if(u==v)
        {
            return;
        }
        int parent_u=findUPar(u);
        int parent_v=findUPar(v);

        if(rank[parent_u]>rank[parent_v])
        {
            parent[parent_v]=parent_u;
        }
        else if(rank[parent_v]>rank[parent_u])
        {
            parent[parent_u]=parent_v;
        }
        else
        {
            parent[parent_u]=parent_v;
            rank[parent_v]++;
        }
    }
};
class Graph
{
    public:
    int V;
    vector<tuple<int,int,int>> adj;

    Graph(int n)
    {
        this->V=n;
    }
    public:
    void addEdge(int u,int v,int w)
    {
        adj.push_back({u,v,w});
    }
    vector<tuple<int,int,int>> &ReturnGraph()
    {
        return adj;
    }
};
int Kruskal(int n, vector<tuple<int,int,int>> &edges)
{
    DisJoint ds(n);
    int sum=0;
    vector<tuple<int,int,int>> adj;
    for(auto [u,v,w]:edges)
    {
        adj.push_back({w,u,v});
    }
    sort(edges.begin(), edges.end(), [](auto &a, auto &b){
    return get<2>(a) < get<2>(b);
    });


    for(auto [a,b,c]:adj)
    {
        int w=a;
        int u=b;
        int v=c;

        int parent_u=ds.findUPar(u);
        int parent_v=ds.findUPar(v);

        if(parent_u !=parent_v)
        {
            ds.unionByRank(u,v);
            sum+=w;
        }
    }
    return sum;
}
int main()
{
    int n=7;
    Graph g(n);
    g.addEdge(0,1,5);
    g.addEdge(1,2,5);
    g.addEdge(2,3,5);
    g.addEdge(0,3,20);
    g.addEdge(3,4,1);
    g.addEdge(4,5,2);
    g.addEdge(5,6,2);
    g.addEdge(4,6,4);

    vector<tuple<int,int,int>> adj=g.ReturnGraph();

    int sum=Kruskal(n,adj);
    cout<<"MST cost: "<<sum<<"\n";
}