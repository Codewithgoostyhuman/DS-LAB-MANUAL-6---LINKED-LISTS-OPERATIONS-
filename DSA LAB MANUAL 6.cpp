#include <iostream>
using namespace std;
class Node {
public:
    int data;
    Node* next;
    Node(int value) {
        data = value;
        next = nullptr;
    }
};
class LinkedList {
private:
    Node* head;
public:
    LinkedList() {
        head = nullptr;
        cout << "Linked List created!" << endl;
    }
    ~LinkedList() {
        Node* temp;
        while (head != nullptr) {
            temp = head;
            head = head->next;
            delete temp;
        }
        cout << "Linked List destroyed!" << endl;
    }
    void display() {
        Node* temp = head;
        while (temp != nullptr) {
            cout << temp->data << " ";
            temp = temp->next;
        }
        cout << "Null ";
        cout << endl;
    }
    void insertAtBeginning(int value) {
        Node* newNode = new Node(value);
        newNode->next = head;
        head = newNode;

    }
    void insertAtEnd(int value) {
        Node* newNode = new Node(value);
        if (head == nullptr) {
            head = newNode;
            return;
        }
        Node* temp = head;
        while (temp->next != nullptr) {
            temp = temp->next;
        }
        temp->next = newNode;
    }
    void insertAtPosition(int pos, int value) {
        if (pos <= 0) {
            return;
        }
        if (pos == 1) {
            insertAtBeginning(value);
            return;
        }
        if (head == nullptr) {
            return;
        }
        Node* newNode = new Node(value);
        Node* temp = head;
        for (int i = 1; i < pos-1 && temp->next != nullptr; i++) {
            temp = temp->next;
        }
        if (temp == nullptr) {
            delete newNode;
            return;
        }
        
        newNode->next = temp->next; //10 40 nullptr
        temp->next = newNode;

    }
    void deleteAtBeginning() {
        if (head == nullptr) {
            return;
        }
        Node* temp = head;
        head = head->next;
        delete temp;
    }
    void deleteAtEnd() {
        if (head == nullptr) {
            return;
        }
        if (head->next == nullptr) {
            delete head;
            head = nullptr;
            return;
        }
        Node* temp = head;
        while (temp->next->next!= nullptr) {
            temp = temp->next;
        }
        delete temp->next;
        temp->next = nullptr;
    }
    void deleteAtPos(int pos) {
        if (head == nullptr) {
            return;
        }
        if (pos <= 0) {
            return;
        }
        if (pos == 1) {
            deleteAtBeginning();
            return;
        }
        Node* temp = head;
        for (int i = 1; i < pos - 1 && temp->next != nullptr; i++) {
            temp = temp->next;
        }
        if (temp == nullptr || temp->next == nullptr) {
            return;
        }
        Node* del = temp->next;
        temp->next = del->next;
        delete del;
    }
    int searchElement(int value) {
        Node* temp = head;
        int index = 1;
        while (temp!= nullptr) {
            if (temp->data == value) {
                return index;
            }
            temp = temp->next;
            index++;
        }
        return 0;
    }
    void update(int pos, int value) {
        if (head == nullptr) {
            return;
        }
        if (pos <= 0) {
            return;
        }
        Node* temp = head;
        for (int i = 1; i < pos && temp != nullptr; i++) {
            temp = temp->next;
        }
        if (temp != nullptr) {
            temp->data = value;
        }
    }
    void sortList() {
        if (head == nullptr) {
            return;
        }
        for (Node* i = head; i != nullptr; i = i->next) {
            for (Node* j = i; j!= nullptr; j = j->next) {
                if (i->data > j->data) {
                    int temp = i->data;
                    i->data = j->data;
                    j->data = temp;

                }
            }
        }
    }
    void insertInSortedList (int value) {
        insertAtBeginning(value);
        sortList();
    }
    void reverse() {
        Node* prev = nullptr;
        Node* current = head;
        Node* next = nullptr;

        while (current != nullptr) {
            next = current->next;   
            current->next = prev;   
            prev = current;         
            current = next;         
        }
        head = prev;              
    }

    
    void middle() {
        if (head == nullptr) {
            return; 
        } 
        Node* slow = head;
        Node* fast = head;

        while (fast != nullptr && fast->next != nullptr) {
            slow = slow->next;
            fast = fast->next->next;
        }
        cout << "Middle Value: " << slow->data << endl;
    }
    int countTotalNodes() {
        int total = 0;
        if (head == nullptr) {
            return 0;
        }
        if (head->next == nullptr) {
            return 1;
        }
        Node* temp = head;
        while (temp != nullptr) {
            temp = temp->next;
            total++;
        }
        return total;
    }
    void deleteByValue(int value) {
        if (head == nullptr) {
            return;
        }
        if (head->data == value) {
            deleteAtBeginning();
            return;
        }
        Node* temp = head;
        while (temp !=  nullptr  && temp->next!= nullptr) {
            if (temp->next->data == value) {
                Node* del = temp->next;
                temp->next = del->next;
                delete del;
            }
            temp = temp->next;
        }
        
    }
    bool isEmpty() {
        if (head == nullptr) {
            return true;
        }
        return false;
    }
};
int main()
{
    LinkedList list;

    list.insertAtEnd(30);
    list.insertAtEnd(10);
    list.insertAtBeginning(5);
    list.insertAtBeginning(23);
    list.display();
    list.deleteByValue(5);
    list.display();
    if (list.isEmpty()) {
        cout << "List is empty\n";
    }
    else {
        cout << "List is not empty\n";
    }

  

    list.reverse();
    list.display();
    
}


