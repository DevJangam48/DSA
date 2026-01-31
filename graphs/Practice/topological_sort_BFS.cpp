/*Topological sort of a directed acyclic graph*/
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
    }
    vector<vector<int>> ReturnAdj()
    {
        return adj;
    }
};
int main()
{
    Graph g(6);
    g.addEdge(2,3);
    g.addEdge(3,1);
    g.addEdge(4,0);
    g.addEdge(4,1);
    g.addEdge(5,0);
    g.addEdge(5,2);

    vector<vector<int>> adj=g.ReturnAdj();

    int n=adj.size();
    queue<int> q;
    vector<int> ans;
    int indegree[n]={0};
    for(int i=0;i<n;i++)
    {
        for(auto it:adj[i])
        {
            indegree[it]++;
        }
    }
    for(int i=0;i<n;i++)
    {
        if(indegree[i]==0)
        {
            q.push(i);
        }
    }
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
    cout<<"Topological sort using BFS:\t";
    for(int i:ans)
    {
        cout<<i<<"\t";
    }
    cout<<"\n";

}