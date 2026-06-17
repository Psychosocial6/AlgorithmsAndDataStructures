#include <iostream>

using namespace std;

struct Node {
  int value;
  Node* left;
  Node* right;
  Node(int value) {
    this->value = value;
    this->left = nullptr;
    this->right = nullptr;
  }
};

class BST {
private:
  Node* findMin(Node* node) {
    while (node && node->left != nullptr) {
      node = node->left;
    }
    return node;
  }

public:
  Node* root;

  BST(int value) {
    this->root = new Node(value);
  }

  Node* insert(Node* node, int value) {
    if (node == nullptr) {
      node = new Node(value);
    }
    if (value < node->value) {
      node->left = insert(node->left, value);
    }
    if (value > node->value) {
      node->right = insert(node->right, value);
    }
    return node;
  }

  Node* find(Node* node, int value) {
    if (node == nullptr) {
      return nullptr;
    }
    if (value < node->value) {
      return find(node->left, value);
    }
    if (value > node->value) {
      return find(node->right, value);
    }
    return node;
  }

  Node* deleteNode(Node* node, int value) {
    if (node == nullptr) {
      return nullptr;
    }
    if (value < node->value) {
      node->left = deleteNode(node->left, value);
      return node;
    }
    if (value > node->value) {
      node->right = deleteNode(node->right, value);
      return node;
    } else {
      if (node->left == nullptr && node->right == nullptr) {
        return nullptr;
      }
      if (node->left == nullptr) {
        Node* temp = node->right;
        delete node;
        return temp;
      }
      if (node->right == nullptr) {
        Node* temp = node->left;
        delete node;
        return temp;
      }
      Node* minNode = node->right;
      while (minNode->left != nullptr) {
        minNode = minNode->left;
      }
      node->value = minNode->value;
      node->right = deleteNode(node->right, minNode->value);
      return node;
    }
  }
};