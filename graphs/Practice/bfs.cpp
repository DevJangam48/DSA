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
    vector<vector<int>> ReturnGraph()
    {
        return adj;
    }
};
vector<int> bfsTraversal(int n, vector<vector<int>> adj)
{
    vector<int> visited(n,0);
    visited[0]=1;  //starting point of graph visited
    vector<int> ans;
    queue<int> q;
    q.push(0);
    
    while(!q.empty())
    {
        int node=q.front();
        q.pop();
        ans.push_back(node);
        for(auto it:adj[node])
        {
            if(!visited[it])
            {
                visited[it]=1;
                q.push(it);
            }
        }
    }
    return ans;
}
int main()
{
    Graph g(6);
    g.addEdge(0,1);
    g.addEdge(0,2);
    g.addEdge(1,3);
    g.addEdge(2,4);
    g.addEdge(3,5);
    g.addEdge(4,5);

    cout<<"Graph created successfully!\n";
    vector<vector<int>> adj=g.ReturnGraph();
    vector<int> ans=bfsTraversal(6,adj);

    cout<<"BFS traversal: ";
    for(int i:ans)
    {
        cout<<i<<"\t";
    }
    cout<<"\n";
}