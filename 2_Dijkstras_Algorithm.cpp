
#include <iostream>
#include <vector>
#include <queue>
#include <climits>
using namespace std;

int main() {

    int V = 5;

    vector<pair<int, int>> graph[5];

    // Add edges (node, weight)
    graph[0].push_back({1, 2});
    graph[0].push_back({2, 4});

    graph[1].push_back({0, 2});
    graph[1].push_back({2, 1});
    graph[1].push_back({3, 7});

    graph[2].push_back({0, 4});
    graph[2].push_back({1, 1});
    graph[2].push_back({4, 3});

    graph[3].push_back({1, 7});
    graph[3].push_back({4, 1});

    graph[4].push_back({2, 3});
    graph[4].push_back({3, 1});

    int dist[5];

    for (int i = 0; i < V; i++) {
        dist[i] = INT_MAX;
    }

    // Min priority queue
    priority_queue<pair<int, int>,
        vector<pair<int, int>>,
        greater<pair<int, int>>> pq;

    int source = 0;

    dist[source] = 0;
    pq.push({0, source});

    while (!pq.empty()) {

        int distance = pq.top().first;
        int node = pq.top().second;

        pq.pop();

        if (distance > dist[node]) {
            continue;
        }

        for (auto edge : graph[node]) {

            int neighbour = edge.first;
            int weight = edge.second;

            if (dist[node] + weight < dist[neighbour]) {

                dist[neighbour] = dist[node] + weight;

                pq.push({dist[neighbour], neighbour});
            }
        }
    }

    cout << "Shortest distances from node 0:\n";

    for (int i = 0; i < V; i++) {
        cout << "Node " << i << " : " << dist[i] << endl;
    }

    return 0;
}
