/*To find the minimum spanning tree of the given graph using Prim's algorithm */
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
    vector<vector<pair<int,int>>> ReturnGraph()
    {
        return adj;
    }
};
int Prim(int n,vector<vector<pair<int,int>>> &adj)
{
    priority_queue<pair<int,int> , vector<pair<int,int>>, greater<pair<int,int>>> pq;
    vector<int> v(n,0);
    int sum=0;
    pq.push({0,0});
    while(!pq.empty())
    {
        int node=pq.top().second;
        int w=pq.top().first;
        pq.pop();
        if(v[node]==1)
        {
            continue;
        }
        v[node]=1;
        sum+=w;
        for(auto it:adj[node])
        {
            int adjNode=it.first;
            int edgeW=it.second;
            if(!v[adjNode])
            {
                pq.push({edgeW,adjNode});
            }
        }
    }
    return sum;
}
int main()
{
    Graph g(5);
    g.addEdge(0,1,2);
    g.addEdge(0,2,1);
    g.addEdge(2,1,1);
    g.addEdge(2,3,2);
    g.addEdge(2,4,2);
    g.addEdge(3,4,1);

    vector<vector<pair<int,int>>> adj=g.ReturnGraph();
    int ans=Prim(5,adj);
    cout<<"Minimum sum by prim's algorithm: "<<ans<<"\n";
}