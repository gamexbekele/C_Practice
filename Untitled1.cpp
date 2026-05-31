#include <iostream>
#include <vector>
#include <climits>
using namespace std;

int N = 4;

int tsp(vector<vector<int>>& graph, vector<bool>& visited, int pos, int count, int cost, int start) {

    if (count == N && graph[pos][start]) {
        return cost + graph[pos][start];
    }

    int ans = INT_MAX;

    for (int i = 0; i < N; i++) {
        if (!visited[i] && graph[pos][i]) {
            visited[i] = true;

            ans = min(ans,
                tsp(graph, visited, i, count + 1, cost + graph[pos][i], start)
            );

            visited[i] = false;
        }
    }

    return ans;
}

int main() {
    vector<vector<int>> graph = {
        {0, 10, 15, 20},
        {10, 0, 35, 25},
        {15, 35, 0, 30},
        {20, 25, 30, 0}
    };

    vector<bool> visited(N, false);
    visited[0] = true;

    int result = tsp(graph, visited, 0, 1, 0, 0);

    cout << "Minimum cost: " << result << endl;

    return 0;
}
