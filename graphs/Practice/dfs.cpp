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
    void addEdge(int v, int w)
    {
        adj[v].push_back(w);
        adj[w].push_back(v);
    }
    vector<vector<int>> ReturnAdj()
    {
        return adj;
    }
};
void DFS_traversal(int start,  vector<vector<int>> adj, vector<int> &visited, vector<int> &ans)
{
    visited[start]=1;
    ans.push_back(start);
    for(auto it:adj[start])
    {
        if(!visited[it])
        {
            DFS_traversal(it,adj,visited,ans);
        }
    }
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

    vector<vector<int>> adj=g.ReturnAdj();
    int start=1;
    vector<int> visited(size,0);
    vector<int> ans;
    DFS_traversal(start,adj,visited,ans);

    cout<<"DFS traversal: ";
    for(auto it:ans)
    {
        cout<<it<<"\t";
    }
    cout<<"\n";
}