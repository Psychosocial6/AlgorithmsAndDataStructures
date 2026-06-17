#include <iostream>
#include <queue>
#include <vector>

using namespace std;

struct Result {
  vector<bool> visited;
  vector<int> parents;
};

Result BFS(const vector<vector<int>>& graph, int start) {
  vector<bool> visited(graph.size(), false);
  vector<int> parents(graph.size(), -1);
  queue<int> q;
  q.push(start);
  visited[start] = true;
  while (!q.empty()) {
    int node = q.front();
    q.pop();
    for (int neighbour : graph[node]) {
      if (!visited[neighbour]) {
        q.push(neighbour);
        visited[neighbour] = true;
        parents[neighbour] = node;
      }
    }
  }
  return {visited, parents};
}

int main() {
  vector<vector<int>> graph = {
      {1, 3},
      {0, 2, 3},
      {1, 3},
      {0, 1, 2, 4},
      {3}
  };
  Result result = BFS(graph, 0);
  for (int parent : result.parents) {
    cout << parent << " ";
  }
  cout << endl;
  for (auto&& i : result.visited) {
    cout << i << " ";
  }
}