#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
};

Node* createNode(int value) {
    Node* newNode = new Node;
    newNode->data = value;
    newNode->prev = nullptr;
    newNode->next = nullptr;
    return newNode;
}

void append(Node*& head, int value) {
    Node* newNode = createNode(value);

    if (head == nullptr) {
        head = newNode;
        return;
    }

    Node* temp = head;
    while (temp->next != nullptr) {
        temp = temp->next;
    }

    temp->next = newNode;
    newNode->prev = temp;
}

void printList(Node* head) {
    Node* temp = head;
    while (temp != nullptr) {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

void insertBeforeValue(Node*& head, int V1, int V2) {
    Node* current = head;

    while (current != nullptr) {
        if (current->data == V1) {
            Node* newNode = createNode(V2);

            newNode->next = current;
            newNode->prev = current->prev;

            if (current->prev != nullptr) {
                current->prev->next = newNode;
            }
            else {
                head = newNode; 
            }

            current->prev = newNode;

            current = current->next; 
        }
        else {
            current = current->next;
        }
    }
}

int main() {
    Node* head = nullptr;

    append(head, 1);
    append(head, 2);
    append(head, 3);
    append(head, 2);
    append(head, 4);

    cout << "Original list: ";
    printList(head);

    int V1 = 2;
    int V2 = 99;

    insertBeforeValue(head, V1, V2);

    cout << "Modified list: ";
    printList(head);

    return 0;
}