
#include <iostream>
#include <vector>
#include <queue>
using namespace std;

vector<int> graph[5];
bool visited[5];

// BFS
void BFS(int start) {
    queue<int> q;

    visited[start] = true;
    q.push(start);

    cout << "BFS: ";

    while (!q.empty()) {
        int node = q.front();
        q.pop();

        cout << node << " ";

        for (int neighbour : graph[node]) {
            if (!visited[neighbour]) {
                visited[neighbour] = true;
                q.push(neighbour);
            }
        }
    }
}

// DFS
void DFS(int node) {
    visited[node] = true;

    cout << node << " ";

    for (int neighbour : graph[node]) {
        if (!visited[neighbour]) {
            DFS(neighbour);
        }
    }
}

int main() {

    // Create graph
    graph[0] = {1, 2};
    graph[1] = {0, 3, 4};
    graph[2] = {0, 4};
    graph[3] = {1};
    graph[4] = {1, 2};

    BFS(0);

    // Reset visited array
    for (int i = 0; i < 5; i++) {
        visited[i] = false;
    }

    cout << "\nDFS: ";
    DFS(0);

    return 0;
}
