#include <iostream>
#include <vector>

using namespace std;

vector<int> colors;  // 0 - white, 1 - grey, 2 - black
vector<int> parents;

void DFS(const vector<vector<int>>& graph, int start) {
  colors[start] = 1;
  for (int neighbour : graph[start]) {
    if (colors[neighbour] == 0) {
      parents[neighbour] = start;
      DFS(graph, neighbour);
    }
  }
  colors[start] = 2;
}

int main() {
  vector<vector<int>> graph = {
      {1, 3},
      {0, 2, 3},
      {1, 3},
      {0, 1, 2, 4},
      {3}
  };
  colors.resize(graph.size(), 0);
  parents.resize(graph.size(), -1);
  DFS(graph, 0);
  for (int parent : parents) {
    cout << parent << " ";
  }
  cout << endl;
  for (int color : colors) {
    cout << color << " ";
  }
}