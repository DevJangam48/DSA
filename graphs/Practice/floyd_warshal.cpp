#include <bits/stdc++.h>
using namespace std;
#define INF INT_MAX

vector<vector<int>> Floyd_Warshall(vector<vector<int>> cost) {
    int n = cost.size();
    vector<vector<int>> ans = cost;

    // Replace -1 with INF (except diagonal elements)
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (ans[i][j] == -1 && i != j) {
                ans[i][j] = INF;
            }
        }
    }

    // Floyd-Warshall Algorithm
    for (int via = 0; via < n; via++) {
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (ans[i][via] != INF && ans[via][j] != INF) {
                    ans[i][j] = min(ans[i][j], ans[i][via] + ans[via][j]);
                }
            }
        }
    }
    return ans;
}

int main() {
    vector<vector<int>> cost = {
        {0, 2, -1, -1},
        {1, 0, 3, -1},
        {-1, -1, 0, -1},
        {3, 5, 4, 0}
    };

    vector<vector<int>> ans = Floyd_Warshall(cost);
    int n = ans.size();

    // Detecting negative cycle
    for (int i = 0; i < n; i++) {
        if (ans[i][i] < 0) {
            cout << "Negative Cycle detected!\n";
            return 0;
        }
    }

    // Printing shortest path matrix
    cout << "Shortest path using Floyd-Warshall algorithm:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (ans[i][j] == INF)
                cout << "INF\t";
            else
                cout << ans[i][j] << "\t";
        }
        cout << "\n";
    }
    return 0;
}
