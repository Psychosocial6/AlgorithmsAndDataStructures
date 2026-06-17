#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

vector<bool> visited;
vector<int> order;

void DFS1(const vector<vector<int>>& graph, int start) {
  visited[start] = true;
  for (int neighbour : graph[start]) {
    if (!visited[neighbour]) {
      DFS1(graph, neighbour);
    }
  }
  order.push_back(start);
}

void DFS2(const vector<vector<int>>& graph, int start, vector<int>& component) {
  visited[start] = true;
  component.push_back(start);
  for (int neighbour : graph[start]) {
    if (!visited[neighbour]) {
      DFS2(graph, neighbour, component);
    }
  }
}

int main() {
  vector<vector<int>> graph = {
      {1},
      {2},
      {0, 3},
      {4},
      {3, 5},
      {}
  };

  vector<vector<int>> graph_T(graph.size(), vector<int>());
  for (int i = 0; i < graph.size(); ++i) {
    for (int neighbour : graph[i]) {
      graph_T[neighbour].push_back(i);
    }
  }

  visited.resize(graph.size(), false);
  order.resize(0);

  for (int i = 0; i < graph.size(); ++i) {
    if (!visited[i]) {
      DFS1(graph, i);
    }
  }
  vector<vector<int>> components;
  reverse(order.begin(), order.end());
  visited.assign(order.size(), false);
  for (int v : order) {
    if (!visited[v]) {
      vector<int> component;
      DFS2(graph_T, v, component);
      components.push_back(component);
    }
  }
  for (vector<int> component : components) {
    for (int v : component) {
      cout << v << " ";
    }
    cout << endl;
  }
}