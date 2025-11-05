#include<iostream>
#include<cmath>
using namespace std;
class Node{ //this is a treeNode
public:
    int val;
    Node* left;
    Node* right;
    Node(int val){
        this->val = val;
        this->left = NULL;
        this->right = NULL;
    }
};
void displayPre(Node* root){
    if(root==NULL) return;
    cout<<root->val<<" ";
    displayPre(root->left);
    displayPre(root->right);
}
void displayIn(Node* root){
    if(root==NULL) return;
    displayIn(root->left);
    cout<<root->val<<" ";
    displayIn(root->right);
}
void displayPost(Node* root){
    if(root==NULL) return;
    displayPost(root->left);
    displayPost(root->right);
    cout<<root->val<<" ";
}

int main(){
    Node* a = new Node(1); //root
    Node* b = new Node(2);
    Node* c = new Node(3);
    Node* d = new Node(4);
    Node* e = new Node(15);
    Node* f = new Node(6);
    Node* g = new Node(7);

    a->left = b;
    a->right = c;
    b->left = d;
    b->right = e;
    c->left = f;
    c->right = g;
    displayPre(a);
    cout<<endl;
    displayIn(a);
    cout<<endl;
    displayPost(a);
    
}