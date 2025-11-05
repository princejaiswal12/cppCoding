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
int main(){
    //10 20 30 40
    Node a(10);
    Node b(20);
    Node c(30);
    Node d(40); 
    //forming
    a.next = &b;
    b.next = &c;
    c.next = &d;

    // cout<<(*(a.next)).val<<endl;
    cout<<(a.next)->val<<endl; //it priint b 
    cout<<((a.next)->next)->val<<endl; //give c
    cout<<((b.next)->next)->val<<endl; //give d
    cout<<b.val<<endl;
    Node *temp = &a;
    while (1){ //bad method of printing linked list
        cout<<temp->val<<" ";
        if(temp->next==NULL) break;
        temp = temp->next; //move to next node 
    }
}