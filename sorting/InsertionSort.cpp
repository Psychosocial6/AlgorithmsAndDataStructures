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
    int elem = arr[i];
    int j = i - 1;
    while (j >= 0 && arr[j] > elem) {
      arr[j + 1] = arr[j];
      j--;
    }
    arr[j + 1] = elem;
  }

  for (int i = 0; i < n; ++i) {
    cout << arr[i] << " ";
  }
}
