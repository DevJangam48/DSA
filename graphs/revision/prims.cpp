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

int main()
{
    int n=7;
    Graph g(n);
    g.addEdges(0,1,5);
    g.addEdges(1,2,5);
    g.addEdges(2,3,5);
    g.addEdges(0,3,20);
    g.addEdges(3,4,1);
    g.addEdges(4,5,2);
    g.addEdges(4,6,4);
    g.addEdges(5,6,2);

    vector<vector<pair<int,int>>> adj=g.ReturnGraph();
    vector<bool> inMST(n,false);
    vector<int> parent(n,-1);
    
    priority_queue<pair<int,pair<int,int>>, vector<pair<int,pair<int,int>>>, greater<pair<int,pair<int,int>>>> pq;
    pq.push({0,{0,-1}});
    int sum=0;
    while(!pq.empty())
    {
        int wt=pq.top().first;
        int node=pq.top().second.first;
        int p=pq.top().second.second;
        pq.pop();
        if(inMST[node])
        {
            continue;
        }
        inMST[node]=true;
        parent[node]=p;
        sum+=wt;

        for(auto it:adj[node])
        {
            int adjNode=it.first;
            int edgeWeight=it.second;

            if(!inMST[adjNode])
            {
                pq.push({edgeWeight,{adjNode,node}});
            }
        }
    }
    cout<<"Minimum Spanning Tree:\n";
    for(int i=1;i<n;i++)
    {
        cout<<i<<" "<<parent[i]<<"\n";
    }
    cout<<"MST total cost: "<<sum<<"\n";
}