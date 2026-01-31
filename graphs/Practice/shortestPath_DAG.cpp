/*Find the shortest path for each node from the starting node in a weighted directed acyclic graph*/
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
    }
    vector<vector<pair<int,int>>> ReturnGraph()
    {
        return adj;
    }
};
void toposort(int node, vector<vector<pair<int,int>>> &adj, int visited[], stack<int> &st)
{
    visited[node]=1;
    for(auto it:adj[node])
    {
        if(!visited[it.first])
        {
            toposort(it.first,adj,visited,st);
        }
    }
    st.push(node);
}
int main()
{
    Graph g(7);
    g.addEdge(0,1,2);
    g.addEdge(1,3,1);
    g.addEdge(2,3,3);
    g.addEdge(4,0,3);
    g.addEdge(4,2,1);
    g.addEdge(5,4,1);
    g.addEdge(6,4,2);
    g.addEdge(6,5,3);

    vector<vector<pair<int,int>>> adj=g.ReturnGraph();
    int visited[7]={0};
    stack<int> st;
    for(int i=0;i<7;i++)
    {
        if(!visited[i])
        {
            toposort(i,adj,visited,st);
        }
    }
    int src=6;
    vector<int> dist(7,INT_MAX);
    dist[src]=0;
    while(!st.empty())
    {
        int node=st.top();
        st.pop();
        for(auto it:adj[node])
        {
            int v=it.first;
            int d=it.second;
            if(dist[node]+d < dist[v])
            {
                dist[v]=dist[node]+d;
            }
        }
    }
    cout<<"Shortest path in DAG:\t";
    for(int it:dist)
    {
        cout<<it<<"\t";
    }
    cout<<"\n";
} 