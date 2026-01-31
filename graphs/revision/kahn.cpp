#include<bits/stdc++.h>
using namespace std;

class Graph
{
    public:
    int v;
    vector<vector<int>> adj;

    public:
    Graph(int n)
    {
        this->v=n;
        adj.resize(v);
    }

    void addEdge(int u, int w)
    {
        adj[u].push_back(w);
    }

    vector<vector<int>> ReturnGraph()
    {
        return adj;
    }
};

vector<int> Topological(int n, vector<vector<int>> &adj)
{
    vector<int> indegree(n);
    for(int i=0;i<n;i++)
    {
        for(auto it:adj[i])
        {
            indegree[it]++;
        }
    }
    queue<int> q;
    for(int i=0;i<n;i++)
    {
        if(indegree[i]==0)
        {
            q.push(i);
        }
    }
    vector<int> ans;

    while(!q.empty())
    {
        int node=q.front();
        q.pop();
        ans.push_back(node);
        
        for(auto it:adj[node])
        {
            indegree[it]--;
            if(indegree[it]==0)
            {
                q.push(it);
            }
        }
    }
    return ans;
}

int main()
{
    int size=6;
    Graph g(size);
    g.addEdge(0,2);
    g.addEdge(0,3);
    g.addEdge(2,1);
    g.addEdge(3,1);
    g.addEdge(1,4);
    g.addEdge(5,1);
    g.addEdge(5,4);

    vector<vector<int>> adj=g.ReturnGraph();
    vector<int> topo=Topological(size,adj);

    cout<<"Topological Sort:\t";
    for(auto it:topo)
    {
        cout<<it<<"\t";
    }
    cout<<"\n";
}