//Write a program to implement disjoint set union by size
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
int main()
{
    DisjointSet ds(7);
    ds.unionBySize(1,2);
    ds.unionBySize(2,3);
    ds.unionBySize(4,5);
    ds.unionBySize(6,7);
    ds.unionBySize(5,6);

    if(ds.findUPar(3)==ds.findUPar(7))
    {
        cout<<"Same\n";
    }
    else
    {
        cout<<"Not same\n";
    }

    ds.unionBySize(3,7);
    if(ds.findUPar(3)==ds.findUPar(7))
    {
        cout<<"Same\n";
    }
    else
    {
        cout<<"Not same\n";
    }
}