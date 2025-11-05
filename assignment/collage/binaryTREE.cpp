#include<iostream>
using namespace std;

class Node {
public:
    int val;
    Node* left;
    Node* right;
    Node(int val) {
        this->val = val;
        this->left = NULL;
        this->right = NULL;
    }
};

void display(Node* root) {
    if(root==NULL) return;
    cout<<root->val<<" ";
    display(root->left);
    display(root->right);
}

void 
Node* succ(Node* root) {
    while(root->left != NULL) root = root->left;
    return root;
}

Node* deleteNode(Node* root, int key) {
    if(root == NULL) return NULL;

    if(key < root->val) {
        root->left = deleteNode(root->left, key);
    }
    else if(key > root->val) {
        root->right = deleteNode(root->right, key);
    }
    else { // Found the node
        // Case 1: No child
        if(root->left == NULL && root->right == NULL) {
            delete root;
            return NULL;
        }
        // Case 2: One child
        else if(root->left == NULL) {
            Node* temp = root->right;
            delete root;
            return temp;
        }
        else if(root->right == NULL) {
            Node* temp = root->left;
            delete root;
            return temp;
        }
        // Case 3: Two children
        else {
            Node* succ = succ(root->right); // inorder successor
            root->val = succ->val;
            root->right = deleteNode(root->right, succ->val);
        }
    }
    return root;
}

int main() {
    Node* a = new Node(4); // root
    Node* b = new Node(2);
    Node* c = new Node(6);
    Node* d = new Node(1);
    Node* e = new Node(3);
    Node* f = new Node(5);
    Node* g = new Node(7);

    a->left = b;
    a->right = c;
    b->left = d;
    b->right = e;
    c->left = f;
    c->right = g;

    cout << "Before deletion: ";
    display(a);
    cout << endl;

    a = deleteNode(a, 2);  // delete node with value 2

    cout << "After deletion: ";
    display(a);
    cout << endl;
}
