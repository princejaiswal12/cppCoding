#include<iostream>
using namespace std;
class Node{ //user defind data type
public:
    int val;
    Node* next;
    Node* prev;
    Node(int val){
        this->val = val;
        this->next = NULL;
        this->prev = NULL;
    }
};
void display(Node* Head){ //10 20 30 40 50 O(1)space
    Node* temp = Head;
    while(temp!=NULL){ 
        cout<<temp->val<<" ";
        temp = temp->next;
    }
    cout<<endl;
}
void displayRecursion(Node* Head){ //10 20 30 40 50 O(n)space
    if(Head==NULL) return;
    cout<<Head->val<<" ";
    displayRecursion(Head->next);
}
void displayrecuRev(Node* Head){ //50 40 30 20 10 O(n)space
    if(Head==NULL) return;
    displayrecuRev(Head->next);
    cout<<Head->val<<" ";
}
void displayReverse(Node* Tail){ //50 40 30 20 10 O(1)space
    Node* temp = Tail;
    while(temp!=NULL){
        cout<<temp->val<<" ";
        temp = temp->prev;
    }
    cout<<endl;
}
int main(){
    //10 20 30 40 50
    Node* a = new Node(10);
    Node* b = new Node(20);
    Node* c = new Node(30);
    Node* d = new Node(40);
    Node* e = new Node(50);
    a->next = b;
    b->next = c;
    c->next = d;
    d->next = e;

    e->prev = d;
    d->prev = c;
    c->prev = b;
    b->prev = a;
}