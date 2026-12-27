// ANSWER 1 : Insert Student at the Beginning

#include <iostream>
#include <string>
using namespace std;

struct Student {
    int rollNo;
    string name;
    float marks;
    Student* next;
};

Student* head = nullptr;

void insertAtBeginning(int rollNo, string name, float marks) {
    Student* newStudent = new Student();
    newStudent->rollNo = rollNo;
    newStudent->name = name;
    newStudent->marks = marks;
    newStudent->next = head;
    head = newStudent;
}

void displayStudents() {
    Student* temp = head;
    while (temp != nullptr) {
        cout << "Roll: " << temp->rollNo 
             << ", Name: " << temp->name 
             << ", Marks: " << temp->marks << endl;
        temp = temp->next;
    }
}

int main() {
    insertAtBeginning(101, "Alice", 85.5);
    insertAtBeginning(102, "Bob", 90.0);
    insertAtBeginning(103, "Charlie", 78.2);

    cout << "Students inserted at the beginning:\n";
    displayStudents();

    return 0;
}



// ANSWER 2 : Insert Student at the End

#include <iostream>
#include <string>
using namespace std;

struct Student {
    int rollNo;
    string name;
    float marks;
    Student* next;
};

Student* head = nullptr;

void insertAtEnd(int rollNo, string name, float marks) {
    Student* newStudent = new Student();
    newStudent->rollNo = rollNo;
    newStudent->name = name;
    newStudent->marks = marks;
    newStudent->next = nullptr;

    if (head == nullptr) {
        head = newStudent;
        return;
    }

    Student* temp = head;
    while (temp->next != nullptr) {
        temp = temp->next;
    }
    temp->next = newStudent;
}

void displayStudents() {
    Student* temp = head;
    while (temp != nullptr) {
        cout << "Roll: " << temp->rollNo 
             << ", Name: " << temp->name 
             << ", Marks: " << temp->marks << endl;
        temp = temp->next;
    }
}

int main() {
    insertAtEnd(201, "David", 88.6);
    insertAtEnd(202, "Eva", 91.3);
    insertAtEnd(203, "Frank", 75.9);

    cout << "Students inserted at the end:\n";
    displayStudents();

    return 0;
}



// ANSWER 3: Delete Student by Roll Number

#include <iostream>
#include <string>
using namespace std;

struct Student {
    int rollNo;
    string name;
    float marks;
    Student* next;
};

Student* head = nullptr;

void insertAtEnd(int rollNo, string name, float marks) {
    Student* newStudent = new Student();
    newStudent->rollNo = rollNo;
    newStudent->name = name;
    newStudent->marks = marks;
    newStudent->next = nullptr;

    if (head == nullptr) {
        head = newStudent;
        return;
    }

    Student* temp = head;
    while (temp->next != nullptr) {
        temp = temp->next;
    }
    temp->next = newStudent;
}

void deleteByRoll(int rollNo) {
    if (head == nullptr) {
        cout << "List is empty!" << endl;
        return;
    }

    if (head->rollNo == rollNo) {
        Student* temp = head;
        head = head->next;
        delete temp;
        cout << "Student with Roll " << rollNo << " deleted.\n";
        return;
    }

    Student* current = head;
    Student* prev = nullptr;

    while (current != nullptr && current->rollNo != rollNo) {
        prev = current;
        current = current->next;
    }

    if (current == nullptr) {
        cout << "Student not found!\n";
        return;
    }

    prev->next = current->next;
    delete current;
    cout << "Student with Roll " << rollNo << " deleted.\n";
}

void displayStudents() {
    Student* temp = head;
    while (temp != nullptr) {
        cout << "Roll: " << temp->rollNo 
             << ", Name: " << temp->name 
             << ", Marks: " << temp->marks << endl;
        temp = temp->next;
    }
}

int main() {
    insertAtEnd(301, "George", 82.4);
    insertAtEnd(302, "Helen", 95.2);
    insertAtEnd(303, "Ian", 76.9);

    cout << "Initial Student List:\n";
    displayStudents();

    cout << "\nDeleting roll number 302...\n";
    deleteByRoll(302);

    cout << "\nUpdated Student List:\n";
    displayStudents();

    return 0;
}
