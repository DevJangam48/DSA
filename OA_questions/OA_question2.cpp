/*
You are given an array of non-negative integers.
You can perform the following operation any number of times:

Choose any set of distinct indices.
For each chosen index i, transfer 1 unit from arr[i] to one of its neighbors (i-1 or i+1).

Your goal is to determine the minimum number of operations required to make all elements of the array equal.

Input Format
n — Size of the array
arr — Array of n non-negative integers

Output Format
A single integer representing the minimum number of operations needed.

Example
Input:
4
1 0 5 2

Output: 3

Explanation: Total sum = 8, so each element must become 2.
We can perform moves in parallel from multiple indices in the same operation.

Operations:
[1, 0, 5, 2] → [1, 1, 4, 2] → [2, 1, 3, 2]
[2, 1, 3, 2] → [2, 2, 2, 2] (balanced in 3 total steps)

Final: All elements equal to 2 in 3 operations.
*/

#include<bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cout<<"Enter the size of array: ";
    cin>>n;

    vector<int> nums(n,0);
    cout<<"Enter the elements: ";
    for(int i=0;i<n;i++)
    {
        cin>>nums[i];
    }

    
}