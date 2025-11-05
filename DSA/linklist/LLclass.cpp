#include<iostream>
using namespace std;
class Node{ //user defind data type
    public:
    int val;
    Node* next;
    Node(int val){
        this->val = val;
        this->next = NULL;
    }
};
class LinkedList{ //user defined data structure 
public:
    Node* head;
    Node* tail;
    int size;
    LinkedList(){
        head = tail = NULL;
        size = 0;
    }
    void insertAtHead(int val){
        Node* temp = new Node(val);
        if(size==0) head = tail = temp;
        else{
            temp->next = head;
            head = temp;
        }
        size++;
    }
    void insertAtTail(int val){
        
        Node* temp = new Node(val);
        if(size==0){
            head = tail = temp;
        }
        else{
            tail->next = temp;
            tail = temp;
        }
        size++;
    }
    void insertAtIdx(int idx,int val){
        if(idx<0 && idx>size) cout<<"invalid index"<<endl;
        else if(idx == 0) insertAtHead(val);
        else if(idx==size) insertAtTail(val);
        else{
            Node* t = new Node(val);
            Node* temp =head;
            for (int i = 1; i <=idx-1; i++)
            {
                temp = temp->next;
            }
            t->next=temp->next;
            temp->next = t; 
            size++;   
        }
    }
    void DeleteAtHead(){
        if(size==0){
            cout<<"List is Empty";
        }
        head = head ->next;
        size--;
    }   
    void deleteAtTale(){
        if(size==0){
            cout<<"List is Empty";
            return;
        }
        Node* temp = head; 
        while (temp->next!=tail)
        {
             temp = temp ->next;
        }
        temp->next=NULL;
        tail = temp;
        size--;
    }
    void deleteAtIdx(int idx){
            if(size==0){
                cout<<"list is empty";
                return;
            }
            if(idx<0 && idx>=size){
                cout<<"invalid index";
                return;
            }
            else if(idx==0) return DeleteAtHead();
            else if(idx==size-1) return deleteAtTale();
            else{
                Node* temp = head;
                for(int i=1;i<=idx-1;i++){
                    temp=temp->next;
                }
                temp->next=temp->next->next;
                size--;
            }
    }
    int getATindex(int idx){
        if(idx<0 && idx>size){
            cout<<"Invalid Idx";
            return -1;
        }
        else if(idx == 0) return head->val;
        else if(idx==size) return tail->val;
        else{
            Node* temp  = head ;
            for (int i = 1; i <= idx; i++)
            {
                temp = temp->next; 
            }
            return temp->val; 
            
        }
    }
    void display(){
        Node* temp = head;
        while(temp!=NULL){
            cout<<temp->val<<" "; 
            temp = temp->next;
        }
        cout<<endl;
    }

};
int main(){
    LinkedList ll; //{ }
    ll.display();
    ll.insertAtTail(10); // {10->NULL}
    ll.display();
    ll.insertAtTail(20); // {10 ->20->NULL}
    ll.display();
    ll.insertAtTail(30);
    ll.insertAtTail(40);
    ll.display();
    ll.insertAtHead(50);
    ll.display();
    ll.insertAtIdx(4,80);
    ll.display();
    ll.deleteAtIdx(3);
    ll.display(); 
    ll.DeleteAtHead();
    ll.display();
    ll.deleteAtTale();
    ll.display();
    cout<<ll.getATindex(2);
    cout<<endl;
    cout<<ll.size;
    
}