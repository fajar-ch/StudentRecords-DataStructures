#include <iostream>
using namespace std;

// Student structure
struct Student {
    int id;
    string name;
    int marks;
};

// Array demonstration
void arrayDemo(Student students[], int n) {
    cout << "\n--- Array Demonstration ---\n";
    for(int i = 0; i < n; i++)
        cout << students[i].id << " " << students[i].name << " " << students[i].marks << endl;

    int searchId;
    cout << "Enter student ID to search in array: ";
    cin >> searchId;
    bool found = false;
    for(int i = 0; i < n; i++) {
        if(students[i].id == searchId) {
            cout << "Found: " << students[i].name << " " << students[i].marks << endl;
            found = true;
            break;
        }
    }
    if(!found) cout << "Student not found in array!\n";
}

// Singly Linked List demonstration
struct Node {
    Student data;
    Node* next;
};

void linkedListDemo(Student students[], int n) {
    cout << "\n--- Linked List Demonstration ---\n";
    Node* head = nullptr;
    Node* tail = nullptr;

    for(int i = 0; i < n; i++) {
        Node* temp = new Node;
        temp->data = students[i];
        temp->next = nullptr;
        if(head == nullptr) head = tail = temp;
        else {
            tail->next = temp;
            tail = temp;
        }
    }

    Node* current = head;
    while(current != nullptr) {
        cout << current->data.id << " " << current->data.name << " " << current->data.marks << endl;
        current = current->next;
    }

    int searchId;
    cout << "Enter student ID to search in linked list: ";
    cin >> searchId;
    current = head;
    bool found = false;
    while(current != nullptr) {
        if(current->data.id == searchId) {
            cout << "Found: " << current->data.name << " " << current->data.marks << endl;
            found = true;
            break;
        }
        current = current->next;
    }
    if(!found) cout << "Student not found in linked list!\n";
}

// Stack demonstration (array-based)
void stackDemo(Student students[], int n) {
    cout << "\n--- Stack Demonstration ---\n";
    Student stack[100];
    int top = -1;

    for(int i = 0; i < n; i++)
        stack[++top] = students[i];

    for(int i = top; i >= 0; i--)
        cout << stack[i].id << " " << stack[i].name << " " << stack[i].marks << endl;

    int searchId;
    cout << "Enter student ID to search in stack: ";
    cin >> searchId;
    bool found = false;
    for(int i = top; i >= 0; i--) {
        if(stack[i].id == searchId) {
            cout << "Found: " << stack[i].name << " " << stack[i].marks << endl;
            found = true;
            break;
        }
    }
    if(!found) cout << "Student not found in stack!\n";
}

int main() {
    int n;
    cout << "Enter number of students: ";
    cin >> n;

    Student students[n];
    for(int i = 0; i < n; i++) {
        cout << "Enter ID, Name, Marks for student " << i+1 << ": ";
        cin >> students[i].id >> students[i].name >> students[i].marks;
    }

    arrayDemo(students, n);
    linkedListDemo(students, n);
    stackDemo(students, n);

    return 0;
}
