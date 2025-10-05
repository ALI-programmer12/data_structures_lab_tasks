#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *next;

    Node()
    {

        data = 0;
        next = nullptr;
    }
    Node(int val)
    {

        data = val;
        next = nullptr;
    }
};

class LinkedList
{

    Node *head;
    Node *tail;

public:
    LinkedList()
    {

        head = tail = nullptr;
    }

    void push_back(int val)
    {
        Node *newNode = new Node(val);

        if (head == nullptr)
        {
            head = tail = newNode;
            return;
        }
        tail->next = newNode;
        tail = newNode;
    }
      void push_front(int val)
    {
        Node *newNode = new Node(val);

        if (head == NULL)
        {
            head = tail = newNode;
            return;
        }
        newNode->next = head;
        head = newNode;
    }

     void moveEvenNumbersToStart() {
        if (!head || !head->next) return;

        Node* evenStart = nullptr;
        Node* evenEnd = nullptr;
        Node* oddStart = nullptr;
        Node* oddEnd = nullptr;
        Node* current = head;

        while (current) {
            int val = current->data;

            if (val % 2 == 0) {  // even
                if (!evenStart) {
                    evenStart = current;
                    evenEnd = evenStart;
                } else {
                    evenEnd->next = current;
                    evenEnd = evenEnd->next;
                }
            } else {  // odd
                if (!oddStart) {
                    oddStart = current;
                    oddEnd = oddStart;
                } else {
                    oddEnd->next = current;
                    oddEnd = oddEnd->next;
                }
            }
            current = current->next;
        }

        // If there are no even or no odd nodes
        if (!evenStart || !oddStart) return;

        // Combine even and odd lists
        evenEnd->next = oddStart;
        oddEnd->next = nullptr;

        // Update head
        head = evenStart;
    }

    void printLinkedList()
    {
        Node *temp = head;
        int i = 0;
        while (temp != nullptr)
        {

            cout << temp->data << " ";
            temp = temp->next;
        };
        cout << endl;
    }
};

int main()
{

    LinkedList ll;

    ll.push_back(8);
    ll.push_back(12);
    ll.push_back(10);
    ll.push_back(5);
    ll.push_back(4);
    ll.push_back(1);
    ll.push_back(6);

    cout << "Original list: " << endl;
    ll.printLinkedList();

    ll.moveEvenNumbersToStart();

    cout << "Modified List: " << endl;
    ll.printLinkedList();

    return 0;
}