#include <iostream>
#include <vector>

using namespace std;

int main() {
  int n;
  cin >> n;
  vector<int> arr(n);
  for (int i = 0; i < n; ++i) {
    cin >> arr[i];
  }

  for (int i = 0; i < n; ++i) {
    int min = INT_MAX;
    int minIndex = i;
    for (int j = i; j < n; ++j) {
      if (arr[j] < min) {
        min = arr[j];
        minIndex = j;
      }
    }
    swap(arr[i], arr[minIndex]);
  }

  for (int i = 0; i < n; ++i) {
    cout << arr[i] << " ";
  }
}
