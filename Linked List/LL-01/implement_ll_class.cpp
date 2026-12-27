#include <bits/stdc++.h>
using namespace std;

class Node {
  public:
    int data;
    Node *next;

    Node(int data) {
        this->data = data;
        this->next = nullptr;
    }
};

class LinkedList {
  public:
    Node *head;
    Node *tail;
    int size;

    LinkedList() {
        head = nullptr;
        tail = nullptr;
        size = 0;
    }

    void insert_at_beginning(int data) {
        Node *newnode = new Node(data);

        if (head == nullptr) {
            head = newnode;
            tail = newnode;
            size++;
            return;
        }

        newnode->next = head;
        head = newnode;
        size++;
    }

    void insert_at_end(int data) {
        Node *newnode = new Node(data);

        if (head == nullptr) {
            head = newnode;
            tail = newnode;
            size++;
            return;
        }

        tail->next = newnode;
        tail = newnode;
        size++;
    }

    void insert_at_specific(int data, int idx) {
        if (idx < 0 || idx > size) {
            cout << "\033[31mEnter valid index.... \033[0m";
            return;
        }

        cout << "\033[36mEnter the data to be inserted: \033[0m";
        cin >> data;

        if (idx == 0) {
            insert_at_beginning(data);
            return;
        }

        if (idx == size) {
            insert_at_end(data);
            return;
        }

        Node *temp = head;
        for (int i = 1; i < idx; i++) {
            temp = temp->next;
        }
        Node *newnode = new Node(data);
        newnode->next = temp->next;
        temp->next = newnode;
        size++;
    }

    void delete_head() {
        if (head == nullptr) {
            cout << "\033[33mList is Empty..\033[0m\n";
            return;
        }

        Node *temp = head;

        if (size == 1) {
            head = nullptr;
            tail = nullptr;
        } else {
            head = head->next;
        }

        size--;
        delete temp;
    }

    void delete_tail() {
        if (head == nullptr) {
            cout << "\033[33mList is Empty..\033[0m\n";
            return;
        }

        if (head == tail) {
            delete tail;
            head = nullptr;
            tail = nullptr;
            size--;
            return;
        }

        Node *temp = head;
        while (temp->next != tail) {
            temp = temp->next;
        }

        delete tail;
        temp->next = nullptr;
        tail = temp;
        size--;
    }

    void delete_at_specific(int idx) {
        if (idx < 0 || idx >= size) {
            cout << "\033[31m Enter valid index.... \033[0m";
            return;
        }

        if (idx == 0) {
            delete_head();
            return;
        }

        if (idx == size - 1) {
            delete_tail();
            return;
        }

        Node *temp = head;
        for (int i = 0; i < idx - 1; i++) {
            temp = temp->next;
        }

        Node *nodeToDelete = temp->next;
        temp->next = nodeToDelete->next;
        delete nodeToDelete;
        size--;
    }

    void display() {
        if (head == nullptr) {
            cout << "\033[33mNothing to display..\033[0m\n";
            return;
        }
        Node *temp = head;

        cout << "\033[36mElements are: \033[0m";
        while (temp != nullptr) {
            cout << "\033[32m" << temp->data << " \033[0m";
            temp = temp->next;
        }
        cout << endl;
    }
};

int main() {
    LinkedList ll;
    int data, pos;
    int choice;

    while (true) {
        cout << "\033[36m\n========== MENU ==========\033[0m" << endl;

        cout << "\033[32m1. Display\033[0m" << endl;
        cout << "\033[36m2. Insert At Beginning\033[0m" << endl;
        cout << "\033[36m3. Insert At End\033[0m" << endl;
        cout << "\033[36m4. Insert At Any Position\033[0m" << endl;

        cout << "\033[31m5. Delete From Head\033[0m" << endl;
        cout << "\033[31m6. Delete From Tail\033[0m" << endl;
        cout << "\033[31m7. Delete From Specific Position\033[0m" << endl;

        cout << "\033[35m8. Exit\033[0m" << endl;

        cout << "\033[37mEnter your choice: \033[0m";
        cin >> choice;

        switch (choice) {
        case 1:
            ll.display();
            break;

        case 2:
            cout << "\033[36mEnter the data to be inserted: \033[0m";
            cin >> data;
            ll.insert_at_beginning(data);
            break;

        case 3:
            cout << "\033[36mEnter the data to be inserted: \033[0m";
            cin >> data;
            ll.insert_at_end(data);
            break;

        case 4:
            cout << "\033[33mEnter the position: \033[0m";
            cin >> pos;
            ll.insert_at_specific(data, pos);
            break;

        case 5:
            ll.delete_head();
            break;

        case 6:
            ll.delete_tail();
            break;

        case 7:
            cout << "\033[33mEnter the position: \033[0m";
            cin >> pos;
            ll.delete_at_specific(pos);
            break;

        case 8:
            cout << "\033[1;35mExiting the program... Goodbye!\033[0m" << endl;
            return 0;

        default:
            break;
        }
    }

    return 0;
}