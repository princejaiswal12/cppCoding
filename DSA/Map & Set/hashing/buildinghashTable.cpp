#include<iostream>
using namespace std;

class Node{
public:
    string key;
    int val;
    Node* next;

    Node(string key,int val){
        this->key = key;
        this->val = val;
        next = NULL;
    }
    ~Node(){
        if(next!=NULL){
            delete next;
        }
    }
};

class HashTable{
    int totSize;
    int currSize;
    Node** table;

    int HashFunction(string key){
        int idx = 0;
        for(int i=0; i < key.size(); i++){
            idx = (idx + (key[i] * key[i])) % totSize;
        }
        return idx;
    }

    void rehash(){ 
        Node** oldTable = table;
        int oldSize = totSize;

        totSize = 2*totSize;
        table = new Node*[totSize];
        for(int i=0;i<totSize;i++) table[i] = NULL;

        currSize = 0;
        for(int i=0;i<oldSize;i++){
            Node* temp = oldTable[i];
            while(temp!= NULL){
                insert(temp->key,temp->val);
                temp = temp->next;
            }
            if(oldTable[i] != NULL){
                delete oldTable[i];
            }
        }
        delete[] oldTable;
    }
public:
    HashTable(int size=5){
        totSize = size;
        currSize = 0;

        table = new Node*[totSize]; //initialize the table
        for(int i=0;i<totSize;i++){
            table[i] = NULL;
        }
    }
    void insert(string key,int val){ //O(1) avg
        int idx = HashFunction(key);

        // update existing key instead of duplicate
        Node* temp = table[idx];
        while(temp!=NULL){
            if(temp->key == key){
                temp->val = val;
                return;
            }
            temp = temp->next;
        }

        Node* newNode = new Node(key,val);
        newNode->next = table[idx];
        table[idx] = newNode;

        currSize++;

        double lambda = currSize/(double)totSize;
        if(lambda>1){
            rehash(); //O(n) - worst
        }
    }
    void remove(string key){
        int idx = HashFunction(key);
        Node* temp = table[idx];
        Node* prev = NULL;

        while(temp!=NULL){
            if(temp->key == key){
                if(prev==NULL){
                    table[idx] = temp->next;
                }else{
                    prev->next = temp->next;
                }
                temp->next = NULL;
                delete temp;
                currSize--;
                return;
            }
            prev = temp;
            temp = temp->next;
        }
    }
    int search(string key){
        int idx = HashFunction(key);

        Node* temp = table[idx];
        while(temp != NULL){
            if(temp->key == key){
                return temp->val;
            }
            temp = temp->next;
        }
        return -1;
    }

    void print(){
        cout << "Hash Table Contents:\n";
        for(int i=0;i<totSize;i++){
            cout << i << " : ";
            Node* temp = table[i];
            while(temp != NULL){
                cout << "(" << temp->key << "," << temp->val << ") -> ";
                temp = temp->next;
            }
            cout << "NULL\n";
        }
    }
}; // ← class ends

int main(){
    HashTable ht;
    ht.insert("India",150);
    ht.insert("China",120);
    ht.insert("USA",200);
    ht.insert("Nepal",50);
    ht.insert("UK",80);

    ht.print();

    ht.remove("China");
    cout << "\nAfter removing China:\n";
    ht.print();

    return 0;
}
