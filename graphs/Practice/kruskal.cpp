//Kruskal's algorithm
#include<bits/stdc++.h>
using namespace std;

class DisjointSet
{
    vector<int> size,parent;
    public:
    DisjointSet(int n)
    {
        size.resize(n+1);
        parent.resize(n+1);

        for(int i=0;i<=n;i++)
        {
            parent[i]=i;
            size[i]=1;
        }
    }
    int findUPar(int node)  //Function to find the ultimate parent
    {
        if(node==parent[node])
        {
            return node;
        }
        return parent[node]=findUPar(parent[node]);
    }
    void unionBySize(int u,int v)
    {
        int ultimate_u=findUPar(u);
        int ultimate_v=findUPar(v);
        if(ultimate_u==ultimate_v)
        {
            return;
        }
        if(size[ultimate_u] < size[ultimate_v])
        {
            parent[ultimate_u]=ultimate_v;
            size[ultimate_v]+=size[ultimate_u];
        }
        else
        {
            parent[ultimate_v]=ultimate_u;
            size[ultimate_u]+=size[ultimate_v];
        }
    }
};

class Graph {
private:
    int vertices;
    vector<tuple<int, int, int>> edges; // (weight, vertex1, vertex2)

public:
    Graph(int v) : vertices(v) {}

    void addEdge(int u, int v, int weight) {
        edges.push_back({weight, u, v});
    }

    void printGraph() {
        cout << "Edges of the graph:\n";
        for (const auto& edge : edges) {
            int weight, u, v;
            tie(weight, u, v) = edge;
            cout << u << " -- " << v << " [Weight: " << weight << "]\n";
        }
    }

    vector<tuple<int, int, int>> ReturnGraph()
    {
        return edges;
    }
};
int Kruskal(vector<tuple<int, int, int>>& adj, int v) 
{
        vector<pair<int,pair<int,int>>> edges;
        for(int i=0;i<v;i++)
        {
            for(auto it:adj)
            {
                int adjNode, wt,node;
                tie(wt,adjNode,node)=it;
                edges.push_back({wt,{node,adjNode}});
            }
        }
        DisjointSet ds(v);
        sort(edges.begin(),edges.end());
        int mstWt=0;
        for(auto it:edges)
        {
            int wt=it.first;
            int u=it.second.first;
            int v=it.second.second;
            if(ds.findUPar(u)!=ds.findUPar(v))
            {
                mstWt+=wt;
                ds.unionBySize(u,v);
            }
        }
        return mstWt;
}

    

int main() {
    int vertices = 7; 
    Graph g(vertices);

    g.addEdge(2, 1, 2);
    g.addEdge(1, 1, 4);
    g.addEdge(4, 1, 5);
    g.addEdge(9, 4, 5);
    g.addEdge(3, 2, 4);
    g.addEdge(5, 3, 4);
    g.addEdge(3, 2, 3);
    g.addEdge(8, 3, 6);
    g.addEdge(7, 2, 6);

    g.printGraph();
    vector<tuple<int, int, int>> adj=g.ReturnGraph();

    int ans=Kruskal(adj, vertices);
    cout << "Minimum Spanning Tree Weight: " << ans << endl;

    return 0;
}