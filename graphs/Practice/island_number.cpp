/*No. of islands- part 2(Online queries)*/
#include<bits/stdc++.h>
using namespace std;
class DisjointSet
{
    vector<int> parent,size;
    public:
    DisjointSet(int n)
    {
        parent.resize(n+1);
        size.resize(n+1,1);

        for(int i=0;i<=n;i++)
        {
            parent[i]=i;
        }
    }
    int findUPar(int node)
    {
        if(parent[node]==node)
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
        if(size[ultimate_u]>size[ultimate_v])
        {
            parent[ultimate_v]=ultimate_u;
            size[ultimate_u]+=size[ultimate_v];
        }
        else
        {
            parent[ultimate_u]=ultimate_v;
            size[ultimate_v]+=size[ultimate_u];
        }
    }
};

vector<int> numOfIsland(vector<vector<int>> queries,int n,int m)
{
    DisjointSet ds(n*m);
    int visited[n][m];
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            visited[i][j]=0;
        }
    }
    int count=0;
    vector<int> ans;
    for(auto it:queries)
    {
        int row=it[0];
        int col=it[1];
        if(visited[row][col]==1)
        {
            ans.push_back(count);
            continue;
        }
        visited[row][col]=1;
        count++;
        int dr[]={-1,0,1,0};
        int dc[]={0,1,0,-1};
        for(int i=0;i<4;i++)
        {
            int adjr=row+dr[i];
            int adjc=col+dc[i];

            if(adjr>=0 && adjr<n && adjc>=0 && adjc<m && visited[adjr][adjc]==1)
            {
                int nodeNo= row * m + col;
                int adjnodeNo= adjr * m + adjc;

                if(ds.findUPar(nodeNo)!=ds.findUPar(adjnodeNo))
                {
                    count--;
                    ds.unionBySize(nodeNo,adjnodeNo);
                }
            }
        }
        ans.push_back(count);
    }
    return ans;
}

int main()
{
    vector<vector<int>> queries={
        {0,0},
        {0,0},
        {1,1},
        {1,0},
        {0,1},
        {0,3},
        {1,3},
        {0,4},
        {3,2},
        {2,2},
        {1,2},
        {0,2}
    };
    int n=4,m=5;
    vector<int> ans=numOfIsland(queries,n,m);
    cout<<"No. of islands:\t";
    for(int i:ans)
    {
        cout<<i<<"\t";
    }
    cout<<"\n";
}