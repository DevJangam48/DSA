/*Meeting Rooms: Given an array of meeting time intervals consisting of start and end times [[s1,e1],[s2,e2],...] (si < ei), 
To find the minimum no. of rooms required for all the meetings
Note: A person can also attend a meeting if it's starting time is same as the ending time of previous meeting*/

#include<bits/stdc++.h>
using namespace std;

int Solve(vector<int> &start, vector<int> &end)
{
    int n=start.size();
    map<int,int> mp;

    for(int i=0;i<n;i++)
    {
        mp[start[i]]+=1;
        mp[end[i]]-=1;
    }
    int result=0,cumSum=0;
    for(auto it=mp.begin();it!=mp.end();it++)
    {
        it->second+=cumSum;
        result=max(result, it->second);
        cumSum=it->second;
    }
    return result;
}

int main()
{
    vector<int> start={1,10,7};
    vector<int> end={4,15,10};

    cout<<"Minimum No. of rooms: "<<Solve(start,end)<<"\n";
}