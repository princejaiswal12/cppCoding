#include<iostream>
using namespace std;
class Node{
public:
    int val;
    Node* next;
    Node(int val){
        this->val = val;
        this->next = NULL;
    }
};
void displayRecursion(Node* head){
    if(head==NULL) return;
    cout<<head->val<<" ";
    displayRecursion(head->next);
}
void revDisplay(Node* head){ //Only done by recursion
    if(head==NULL) return;
    revDisplay(head->next);
    cout<<head->val<<" ";
}
void display(Node* head){
    while(head!=NULL){
        cout<<head->val<<" ";
        head = head->next;
    }
    cout<<endl;
}
void insertAtEnd(Node* head,int val){
    Node* t = new Node(val);
    while(head->next!=NULL){
        head = head->next; 
    }
    head->next = t; 
}
int size(Node* head){
    Node* temp = head;
    int count = 0;
    while(temp!=NULL){
        count++;
        temp = temp->next;
    }
    return count;
}
int main(){
    //10 20 30 40
    Node* a = new Node(10);
    Node* b = new Node(20);
    Node* c = new Node(30);
    Node* d = new Node(40);
    a->next = b;
    b->next = c;
    c->next = d;
    insertAtEnd(a,50);
    insertAtEnd(a,60);
    // cout<<a->next->val<<endl;
    display(a);
    // cout<<size(a)<<endl;
    


    // Node* temp = a;
    // while (temp!=NULL){
    //     cout<<temp->val<<" ";
    //     temp = temp->next;
    // }
    
}