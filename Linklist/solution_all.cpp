#include <iostream>
using namespace std;

// 1. Design and Create a Character Linked List
struct Node {
    char data;
    struct Node* next;
};

struct Node* head = NULL;

struct Node* createNode(char val) {
    struct Node* newNode = new Node;
    newNode->data = val;
    newNode->next = NULL;
    return newNode;
}

// 2. Print the Linked List
void printLL() {
    struct Node* traveller = head;
    while (traveller != NULL) {
        cout << traveller->data;
        traveller = traveller->next;
    }
    cout << endl;
}

// 3. Count the Nodes
int countNode() {
    int count = 0;
    struct Node* traveller = head;
    while (traveller != NULL) {
        count++;
        traveller = traveller->next;
    }
    return count;
}

// 4. Search for a Value
bool search(char value) {
    struct Node* traveller = head;
    while (traveller != NULL) {
        if (traveller->data == value) {
            return true;
        }
        traveller = traveller->next;
    }
    return false;
}

// 5. Insert at the Head
void insertHead(char newVal) {
    struct Node* newNode = createNode(newVal);
    newNode->next = head;
    head = newNode;
}

// 6. Insert at the End
void insertLast(char newVal) {
    struct Node* newNode = createNode(newVal);
    if (head == NULL) {
        head = newNode;
        return;
    }
    struct Node* traveller = head;
    while (traveller->next != NULL) {
        traveller = traveller->next;
    }
    traveller->next = newNode;
}

// 7. Insert after a Given Value
void insertAfterGivenValue(char givenVal, char newVal) {
    struct Node* traveller = head;
    while (traveller != NULL) {
        if (traveller->data == givenVal) {
            struct Node* newNode = createNode(newVal);
            newNode->next = traveller->next;
            traveller->next = newNode;
            return;
        }
        traveller = traveller->next;
    }
    cout << "Value '" << givenVal << "' not found in the list." << endl;
}

// 8. Delete the Head
void deleteHead() {
    if (head == NULL) {
        cout << "Empty Linked List" << endl;
        return;
    }
    struct Node* temp = head;
    head = head->next;
    delete temp;
}

// 9. Delete the Last Node
void deleteLast() {
    if (head == NULL) {
        cout << "Empty Linked List" << endl;
        return;
    }
    if (head->next == NULL) {
        delete head;
        head = NULL;
        return;
    }
    struct Node* traveller = head;
    struct Node* follower = NULL;
    while (traveller->next != NULL) {
        follower = traveller;
        traveller = traveller->next;
    }
    follower->next = NULL;
    delete traveller;
}

// 10. Delete a Given Value
void deleteGivenValue(char givenVal) {
    if (head == NULL) {
        cout << "Empty Linked List" << endl;
        return;
    }

    // If the head node itself holds the value
    if (head->data == givenVal) {
        deleteHead();
        return;
    }

    struct Node* traveller = head;
    struct Node* follower = NULL;

    while (traveller != NULL) {
        if (traveller->data == givenVal) {
            follower->next = traveller->next;
            delete traveller;
            return;
        }
        follower = traveller;
        traveller = traveller->next;
    }
    cout << "Value '" << givenVal << "' not found in the list." << endl;
}

int main() {
    // Task 1: Construct a -> b -> c -> d using createNode()
    head = createNode('a');
    head->next = createNode('b');
    head->next->next = createNode('c');
    head->next->next->next = createNode('d');

    // Task 2: Print
    cout << "List: ";
    printLL(); // Output: abcd

    // Task 3: Count
    cout << "Count: " << countNode() << endl; // Output: 4

    // Task 4: Search
    cout << "Search 'c': " << (search('c') ? "true" : "false") << endl;
    cout << "Search 'x': " << (search('x') ? "true" : "false") << endl;

    // Task 5: Insert at Head
    insertHead('z');
    cout << "After insertHead('z'): ";
    printLL();

    // Task 6: Insert at End
    insertLast('e');
    cout << "After insertLast('e'): ";
    printLL();

    // Task 7: Insert after a Given Value
    insertAfterGivenValue('b', 'x');
    cout << "After insertAfterGivenValue('b', 'x'): ";
    printLL();

    // Task 8: Delete Head
    deleteHead();
    cout << "After deleteHead(): ";
    printLL();

    // Task 9: Delete Last
    deleteLast();
    cout << "After deleteLast(): ";
    printLL();

    // Task 10: Delete Given Value
    deleteGivenValue('x');
    cout << "After deleteGivenValue('x'): ";
    printLL();

    return 0;
}