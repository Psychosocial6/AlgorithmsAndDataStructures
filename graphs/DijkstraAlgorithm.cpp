#include <iostream>
#include <queue>
#include <vector>

using namespace std;

struct Node {
  int to;
  int weight;
  bool operator>(const Node& other) const {
    return weight > other.weight;
  }
};

vector<int> dijkstra(const vector<vector<Node>>& graph, int start) {
  vector<int> length(graph.size(), INT_MAX);
  priority_queue<Node, vector<Node>, greater<>> pq;
  length[start] = 0;
  pq.push({start, 0});
  while (!pq.empty()) {
    Node top = pq.top();
    pq.pop();
    if (top.weight > length[top.to]) {
      continue;
    }
    for (Node node : graph[top.to]) {
      if (length[node.to] > length[top.to] + node.weight) {
        length[node.to] = length[top.to] + node.weight;
        pq.push({node.to, node.weight});
      }
    }
  }
  return length;
}

int main() {
  vector<vector<Node>> graph(5);
  graph[0] = {
      {1, 10},
      {4,  5}
  };
  graph[1] = {
      {2, 1},
      {4, 2}
  };
  graph[2] = {
      {3, 4}
  };
  graph[3] = {
      {2, 6},
      {0, 7}
  };
  graph[4] = {
      {1, 3},
      {2, 9},
      {3, 2}
  };

  vector<int> dist = dijkstra(graph, 0);
  for (int d : dist) {
    cout << d << " ";
  }
}