#include <iostream>
#include <queue>
#include <vector>

using namespace std;

struct Edge {
  int from;
  int to;
  int weight;
  bool operator>(const Edge& e) const {
    return weight > e.weight;
  }
};

vector<Edge> findMST(const vector<vector<Edge>>& graph, int start) {
  vector<bool> inMST(graph.size(), false);
  priority_queue<Edge, vector<Edge>, greater<>> pq;
  vector<Edge> MST;
  inMST[start] = true;
  for (Edge e : graph[start]) {
    pq.push(e);
  }
  while (!pq.empty()) {
    Edge e = pq.top();
    pq.pop();
    if (inMST[e.to]) {
      continue;
    }
    inMST[e.to] = true;
    MST.push_back(e);
    for (Edge edge : graph[e.to]) {
      pq.push(edge);
    }
  }
  return MST;
}

int main() {
  vector<vector<Edge>> graph(5);
  graph[0] = {
      {0, 1, 2},
      {0, 3, 6}
  };
  graph[1] = {
      {1, 0, 2},
      {1, 2, 3},
      {1, 3, 8},
      {1, 4, 5}
  };
  graph[2] = {
      {2, 1, 3},
      {2, 4, 7}
  };
  graph[3] = {
      {3, 0, 6},
      {3, 1, 8},
      {3, 4, 9}
  };
  graph[4] = {
      {4, 1, 5},
      {4, 2, 7},
      {4, 3, 9}
  };

  vector<Edge> MST = findMST(graph, 0);
  for (Edge e : MST) {
    cout << e.from << "->" << e.to << " " << e.weight << endl;
  }
}