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

    void addEdge(int u,int w)
    {
        adj[u].push_back(w);
        adj[w].push_back(u);
    }

    vector<vector<int>> ReturnGraph()
    {
        return adj;
    }
};

vector<int> BFS(int start, int size, vector<vector<int>> &adj)
{
    queue<int> q;
    vector<int> ans;
    vector<bool> visited(size,false);
    q.push(start);
    ans.push_back(start);
    visited[start]=true;

    while(!q.empty())
    {
        int node=q.front();
        q.pop();
        for(auto it:adj[node])
        {
            if(!visited[it])
            {
                q.push(it);
                ans.push_back(it);
                visited[it]=true;
            }
        }
    }
    return ans;
}

int main()
{
    int size=9;
    Graph g(size);
    g.addEdge(1,2);
    g.addEdge(1,3);
    g.addEdge(2,5);
    g.addEdge(2,6);
    g.addEdge(3,4);
    g.addEdge(3,7);
    g.addEdge(8,7);
    g.addEdge(8,4);

    vector<vector<int>> adj=g.ReturnGraph();
    int start=1;
    vector<int> ans=BFS(start,size,adj);
    cout<<"BFS traversal:\t";
    for(auto it:ans)
    {
        cout<<it<<"\t";
    }
    cout<<"\n";
}