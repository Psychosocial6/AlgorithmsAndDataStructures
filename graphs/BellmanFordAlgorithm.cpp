#include <iostream>
#include <vector>

using namespace std;

struct Edge {
  int to;
  int weight;
};

bool bellmanFord(const vector<vector<Edge>>& graph, int start, vector<int>& dist) {
  dist.assign(graph.size(), INT_MAX);
  dist[start] = 0;
  for (int i = 0; i < graph.size() - 1; ++i) {
    for (int u = 0; u < graph.size(); ++u) {
      for (Edge e : graph[u]) {
        if (dist[e.to] > dist[u] + e.weight) {
          dist[e.to] = dist[u] + e.weight;
        }
      }
    }
  }

  for (int u = 0; u < graph.size(); ++u) {
    for (Edge e : graph[u]) {
      if (dist[e.to] > dist[u] + e.weight) {
        return false;
      }
    }
  }
  return true;
}

int main() {
  vector<vector<Edge>> graph(4);
  graph[0] = {
      {1, 4},
      {2, 5}
  };
  graph[1] = {
      {2, -3},
      {3,  2}
  };
  graph[2] = {
      {3, 3}
  };
  graph[3] = {};
  vector<int> dist;

  bool result = bellmanFord(graph, 0, dist);
  cout << result << endl;
  for (int d : dist) {
    cout << d << " ";
  }
}
