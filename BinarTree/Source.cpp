#include <iostream>
#include <vector>
#include <climits>
using namespace std;

struct Node {
    int data;
    Node* left, * right;

    Node(int data) {
        this->data = data;
        this->left = this->right = nullptr;
    }
};

void preorderTraversal(Node* root) {
    if (root == nullptr) {
        return;
    }

    cout << root->data << ' ';
    preorderTraversal(root->left);
    preorderTraversal(root->right);
}

Node* construct(vector<int> const& preorder, vector<bool> const& isLeaf, int& pIndex)
{
    if (pIndex == preorder.size()) {
        return nullptr;
    }

    Node* node = new Node(preorder[pIndex]);
    bool isInternalNode = !isLeaf[pIndex];
    pIndex++;

    if (isInternalNode) {
        node->left = construct(preorder, isLeaf, pIndex);
        node->right = construct(preorder, isLeaf, pIndex);
    }

    return node;
}

Node* constructTree(vector<int> const& preorder,
    vector<bool> const& isLeaf) {
    int pIndex = 0;

    return construct(preorder, isLeaf, pIndex);
    }

int main() {
    /* Построим следующее дерево
               1
             /   \
            /     \
           2       3
          / \     / \
         /   \   /   \
        4     5 6     7
               / \
              /   \
             8     9
    */

    vector<int> preorder = { 1, 2, 4, 5, 3, 6, 8, 9, 7 };

    vector<bool> isLeaf = { 0, 0, 1, 1, 0, 0, 1, 1, 1 };

    Node* root = constructTree(preorder, isLeaf);

    cout << "Preorder traversal of the constructed tree is ";
    preorderTraversal(root);

    return 0;
}