#include<iostream>
#include<cmath>
#include<queue>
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
Node* insert(Node* root,int val){
    if(root==NULL){
        return NULL;
    }
    
}
Node* delete(Node* root,int val){
    if(root==NULL) ruturn NULL;
    if(root->val==key){
        
    }
}
void levelOrderQueue(Node* root){ //BFS -> very imp
    queue<Node*> q;
    q.push(root);
    while(q.size()>0){
        Node* temp = q.front();
        q.pop();
        cout<<temp->val<<" ";
        if(temp->left!=NULL) q.push(temp->left);
        if(temp->right!=NULL) q.push(temp->right);
    }
    cout<<endl;
}

Node* construct(int arr[],int n){
    queue<Node*> q;
    Node* root = new Node(arr[0]);
    q.push(root);
    int i = 1;
    int j = 2;
    while(q.size()>0 && i<n){
        Node* temp = q.front();
        q.pop();
        Node* l;
        Node* r;
        if(arr[i]!=INT32_MIN) l = new Node(arr[i]);
        else l = NULL;
        if(j!=n && arr[j]!=INT32_MIN) r = new Node(arr[j]);
        else r = NULL;
        temp->left = l;
        temp->right = r;
        if(l!=NULL) q.push(l);
        if(r!=NULL) q.push(r);

        i+=2;
        j+=2;
    }
    return root;    
}
int main(){
    int arr[] = {1,2,3,4,5,INT32_MIN,6,INT32_MIN,INT32_MIN,7,8,9};
    int n = sizeof(arr)/sizeof(arr[0]);
    Node* root = construct(arr,n);
    levelOrderQueue(root);
    
}