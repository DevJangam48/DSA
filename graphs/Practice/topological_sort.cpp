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
void DFS(int node,int visited[], stack<int> &st, vector<vector<int>> &adj)
{
    visited[node]=1;
    for(auto it:adj[node])
    {
        if(!visited[it])
        {
            DFS(it,visited,st,adj);
        }
    }
    st.push(node);
}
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
    int visited[6]={0};
    stack<int> st;
    for(int i=0;i<6;i++)
    {
        if(!visited[i])
        {
            DFS(i,visited,st,adj);
        }
    }
    vector<int> ans;
    while(!st.empty())
    {
        ans.push_back(st.top());
        st.pop();
    }

    cout<<"Topological sort:\t";
    for(int i:ans)
    {
        cout<<i<<"\t";
    }
    cout<<"\n";
}