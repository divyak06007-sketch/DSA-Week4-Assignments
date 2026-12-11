
#include <iostream>
#include <vector>
#include <queue>
#include <climits>
#include <algorithm>
using namespace std;

int main() {

    const int V = 5;

    string cities[V] = {
        "Chennai",
        "Vellore",
        "Bengaluru",
        "Salem",
        "Coimbatore"
    };

    vector<pair<int, int>> graph[V];

    // Add undirected routes
    graph[0].push_back({1, 140});
    graph[1].push_back({0, 140});

    graph[0].push_back({2, 350});
    graph[2].push_back({0, 350});

    graph[1].push_back({3, 180});
    graph[3].push_back({1, 180});

    graph[2].push_back({3, 200});
    graph[3].push_back({2, 200});

    graph[3].push_back({4, 160});
    graph[4].push_back({3, 160});

    graph[2].push_back({4, 330});
    graph[4].push_back({2, 330});

    int source, destination;

    cout << "CITY PATH FINDER\n";

    cout << "\nAvailable Cities:\n";

    for (int i = 0; i < V; i++) {
        cout << i << ". " << cities[i] << endl;
    }

    cout << "\nEnter starting city number: ";
    cin >> source;

    cout << "Enter destination city number: ";
    cin >> destination;

    if (source < 0 || source >= V ||
        destination < 0 || destination >= V) {

        cout << "Invalid city number";
        return 0;
    }

    int dist[V];
    int parent[V];

    for (int i = 0; i < V; i++) {
        dist[i] = INT_MAX;
        parent[i] = -1;
    }

    priority_queue<pair<int, int>,
        vector<pair<int, int>>,
        greater<pair<int, int>>> pq;

    dist[source] = 0;
    pq.push({0, source});

    // Dijkstra's Algorithm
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

                parent[neighbour] = node;

                pq.push({dist[neighbour], neighbour});
            }
        }
    }

    if (dist[destination] == INT_MAX) {
        cout << "No route available";
        return 0;
    }

    // Reconstruct shortest path
    vector<int> path;

    int current = destination;

    while (current != -1) {
        path.push_back(current);
        current = parent[current];
    }

    reverse(path.begin(), path.end());

    cout << "\nShortest Route:\n";

    for (int i = 0; i < path.size(); i++) {

        cout << cities[path[i]];

        if (i != path.size() - 1) {
            cout << " -> ";
        }
    }

    cout << "\nTotal Distance: "
         << dist[destination] << " km";

    return 0;
}
