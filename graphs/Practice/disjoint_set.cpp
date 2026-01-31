//Write a program to implement disjoint set union by rank and path compression
#include<bits/stdc++.h>
using namespace std;
class DisjointSet
{
    vector<int> rank,parent;
    public:
    DisjointSet(int n)
    {
        rank.resize(n+1,0);
        parent.resize(n+1);

        for(int i=0;i<=n;i++)
        {
            parent[i]=i;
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
    void unionByRank(int u,int v)
    {
        int ultimate_u=findUPar(u);
        int ultimate_v=findUPar(v);
        if(ultimate_u==ultimate_v)
        {
            return;
        }
        if(rank[ultimate_u] < rank[ultimate_v])
        {
            parent[ultimate_u]=ultimate_v;
        }
        else if(rank[ultimate_u] > rank[ultimate_v])
        {
            parent[ultimate_v]=ultimate_u;
        }
        else
        {
            parent[ultimate_v]=ultimate_u;
            rank[ultimate_u]++;
        }
    }
};
int main()
{
    DisjointSet ds(7);
    ds.unionByRank(1,2);
    ds.unionByRank(2,3);
    ds.unionByRank(4,5);
    ds.unionByRank(6,7);
    ds.unionByRank(5,6);

    if(ds.findUPar(3)==ds.findUPar(7))
    {
        cout<<"Same\n";
    }
    else
    {
        cout<<"Not same\n";
    }

    ds.unionByRank(3,7);
    if(ds.findUPar(3)==ds.findUPar(7))
    {
        cout<<"Same\n";
    }
    else
    {
        cout<<"Not same\n";
    }
}