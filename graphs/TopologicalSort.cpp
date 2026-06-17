#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;

vector<int> colors;  // 0 - white, 1 - grey, 2 - black
vector<int> sorted;

void DFS(const vector<vector<int>>& graph, int start) {
  colors[start] = 1;
  for (int neighbour : graph[start]) {
    if (colors[neighbour] == 0) {
      DFS(graph, neighbour);
    }
  }
  colors[start] = 2;
  sorted.push_back(start);
}

int main() {
  vector<vector<int>> graph = {
      {1, 3},
      {2, 3},
      {3},
      {4},
      {}
  };
  colors.resize(graph.size(), 0);
  sorted = vector<int>(0);

  for (int i = 0; i < graph.size(); i++) {
    if (colors[i] == 0) {
      DFS(graph, i);
    }
  }
  reverse(sorted.begin(), sorted.end());
  for (int v : sorted) {
    cout << v << " ";
  }
}