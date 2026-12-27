// aim: QUESTION (a) write a pragrame to reverse a linked list
// #include <iostream>
// using namespace std;

// struct Node {
//     int data;        
//     Node* next;      
// };

// void insert(Node*& head, int value) {
//     Node* newNode = new Node();
//     newNode->data = value;
//     newNode->next = NULL;

//     if (head == NULL) {
//         head = newNode;
//     } else {
//         Node* temp = head;
//         while (temp->next != NULL) {
//             temp = temp->next;
//         }
//         temp->next = newNode;
//     }
// }

// void display(Node* head) {
//     Node* temp = head;
//     while (temp != NULL) {
//         cout << temp->data << " -> ";
//         temp = temp->next;
//     }
//     cout << "NULL" << endl;
// }

// Node* reverse(Node* head) {
//     Node* prev = NULL;
//     Node* current = head;
//     Node* next = NULL;

//     while (current != NULL) {
//         next = current->next;   
//         current->next = prev;   
//         prev = current;        
//         current = next;         
//     }
//     return prev; 
// }


// int main() {
//     Node* head = NULL;


//     insert(head, 10);
//     insert(head, 20);
//     insert(head, 30);
//     insert(head, 40);

//     cout << "Original Linked List: ";
//     display(head);

//     head = reverse(head);

//     cout << "Reversed Linked List: ";
//     display(head);

//     return 0;
// }



// QUESTION (b) write a program to reverse a doubly linked list
#include <iostream>
using namespace std;


struct Node {
    int data;
    Node* next;
    Node* prev;
};

// Function to insert node at end
void insert(Node*& head, int value) {
    Node* newNode = new Node();
    newNode->data = value;
    newNode->next = NULL;
    newNode->prev = NULL;

    if (head == NULL) {
        head = newNode;
    } else {
        Node* temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newNode;
        newNode->prev = temp;
    }
}

// Function to display the doubly linked list
void display(Node* head) {
    Node* temp = head;
    while (temp != NULL) {
        cout << temp->data << " <-> ";
        temp = temp->next;
    }
    cout << "NULL" << endl;
}

// Function to reverse a doubly linked list
Node* reverse(Node* head) {
    Node* temp = NULL;
    Node* current = head;

    // Swap next and prev for all nodes
    while (current != NULL) {
        temp = current->prev;        // store prev
        current->prev = current->next; // swap prev and next
        current->next = temp;        // move next backward
        current = current->prev;     // move to next node (actually previous before swap)
    }

    // temp will be at the new head (last node processed)
    if (temp != NULL) {
        head = temp->prev; // new head after reversal
    }

    return head;
}

// Main function
int main() {
    Node* head = NULL;

    // Insert values
    insert(head, 10);
    insert(head, 20);
    insert(head, 30);
    insert(head, 40);

    cout << "Original Doubly Linked List: ";
    display(head);

    head = reverse(head);

    cout << "Reversed Doubly Linked List: ";
    display(head);

    return 0;
}
