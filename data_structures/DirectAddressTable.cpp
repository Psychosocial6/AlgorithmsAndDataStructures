#include <iostream>
#include <vector>

using namespace std;

struct Element {
  int key;
  int value;
};

class DAT {
private:
  vector<Element*> data;

public:
  DAT(int size) {
    data.resize(size, nullptr);
  }

  Element* find(int key) {
    if (key >= 0 && key < data.size()) {
      return data[key];
    }
    return nullptr;
  }

  void insert(Element* e) {
    if (e->key >= 0 && e->key < data.size()) {
      if (data[e->key] != nullptr) {
        delete data[e->key];
      }
      data[e->key] = e;
    }
  }

  void remove(int key) {
    if (key >= 0 && key < data.size()) {
      delete data[key];
      data[key] = nullptr;
    }
  }
};