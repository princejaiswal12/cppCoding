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
void display(Node* Head){
    Node* temp = Head;
    while(temp!=NULL){
        cout<<temp->val<<" ";
        temp = temp->next;
    }
    cout<<endl;
}
Node *deletenode(Node* head,Node* target){
    if(head==NULL) return NULL;
    if(head==target) return head->next;
    Node* temp = head;
    while(temp->next!=target){
        temp = temp->next;
    }
    temp->next = temp->next->next;
    return head;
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
    Node* head = a;
    display(head);
    head = deletenode(a,c);
    display(head);
 

}