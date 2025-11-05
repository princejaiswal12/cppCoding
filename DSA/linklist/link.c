#include<stdio.h>
#include<stdlib.h>

typedef struct Node {
    int val;
    struct Node* next;
} Node;

typedef struct LinkedList {
    Node* head;
    Node* tail;
    int size;
} LinkedList;

Node* createNode(int val) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->val = val;
    newNode->next = NULL;
    return newNode;
}

LinkedList* createLinkedList() {
    LinkedList* ll = (LinkedList*)malloc(sizeof(LinkedList));
    ll->head = ll->tail = NULL;
    ll->size = 0;
    return ll;
}

void insertAtHead(LinkedList* ll, int val) {
    Node* temp = createNode(val);
    if (ll->size == 0) {
        ll->head = ll->tail = temp;
    } else {
        temp->next = ll->head;
        ll->head = temp;
    }
    ll->size++;
}

void insertAtTail(LinkedList* ll, int val) {
    Node* temp = createNode(val);
    if (ll->size == 0) {
        ll->head = ll->tail = temp;
    } else {
        ll->tail->next = temp;
        ll->tail = temp;
    }
    ll->size++;
}

void insertAtIdx(LinkedList* ll, int idx, int val) {
    if (idx < 0 || idx > ll->size) {
        printf("Invalid index\n");
    } else if (idx == 0) {
        insertAtHead(ll, val);
    } else if (idx == ll->size) {
        insertAtTail(ll, val);
    } else {
        Node* t = createNode(val);
        Node* temp = ll->head;
        for (int i = 1; i <= idx - 1; i++) {
            temp = temp->next;
        }
        t->next = temp->next;
        temp->next = t;
        ll->size++;
    }
}

void deleteAtHead(LinkedList* ll) {
    if (ll->size == 0) {
        printf("List is Empty\n");
        return;
    }
    Node* temp = ll->head;
    ll->head = ll->head->next;
    free(temp);
    ll->size--;
}

void deleteAtTail(LinkedList* ll) {
    if (ll->size == 0) {
        printf("List is Empty\n");
        return;
    }
    Node* temp = ll->head;
    while (temp->next != ll->tail) {
        temp = temp->next;
    }
    free(ll->tail);
    temp->next = NULL;
    ll->tail = temp;
    ll->size--;
}

void deleteAtIdx(LinkedList* ll, int idx) {
    if (ll->size == 0) {
        printf("List is Empty\n");
        return;
    }
    if (idx < 0 || idx >= ll->size) {
        printf("Invalid index\n");
        return;
    } else if (idx == 0) {
        deleteAtHead(ll);
    } else if (idx == ll->size - 1) {
        deleteAtTail(ll);
    } else {
        Node* temp = ll->head;
        for (int i = 1; i <= idx - 1; i++) {
            temp = temp->next;
        }
        Node* toDelete = temp->next;
        temp->next = temp->next->next;
        free(toDelete);
        ll->size--;
    }
}

int getAtIndex(LinkedList* ll, int idx) {
    if (idx < 0 || idx >= ll->size) {
        printf("Invalid index\n");
        return -1;
    } else if (idx == 0) {
        return ll->head->val;
    } else if (idx == ll->size - 1) {
        return ll->tail->val;
    } else {
        Node* temp = ll->head;
        for (int i = 1; i <= idx; i++) {
            temp = temp->next;
        }
        return temp->val;
    }
}

void display(LinkedList* ll) {
    Node* temp = ll->head;
    while (temp != NULL) {
        printf("%d ", temp->val);
        temp = temp->next;
    }
    printf("\n");
}

int main() {
    LinkedList* ll = createLinkedList();
    display(ll);
    insertAtTail(ll, 10);
    display(ll);
    insertAtTail(ll, 20);
    display(ll);
    insertAtTail(ll, 30);
    insertAtTail(ll, 40);
    display(ll);
    insertAtHead(ll, 50);
    display(ll);
    insertAtHead(ll, 24);
    display(ll);
    insertAtIdx(ll, 4, 80);
    display(ll);
    deleteAtIdx(ll, 3);
    display(ll);
    printf("%d\n", getAtIndex(ll, 5));
    printf("%d\n", ll->size);
    
    return 0;
}
