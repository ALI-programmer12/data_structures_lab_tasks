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
        next = NULL;
    }

    Node(int val)
    {
        data = val;
        next = NULL;
    }
};

class LinkedList
{

    Node *head;
    Node *tail;

public:
    LinkedList()
    {

        head = tail = NULL;
    }

    void push_back(int val)
    {
        Node *newNode = new Node(val);

        if (head == NULL)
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

    void insertAtPos(int pos, int val)
    {

        Node *newNode = new Node(val);
        Node *temp = head;
        Node *temp2 = NULL;

        for (int i = 0; i < pos - 1; i++)
        {
            temp = temp->next;
        }

        temp2 = temp->next;
        temp->next = newNode;
        newNode->next = temp2;
    }

    void deleteAtPos(int val)
    {
        if (head == nullptr)
        {
            cout << "List is empty" << endl;
            return;
        }
        Node *prev = NULL;
        Node *temp = head;
        Node *temp2 = NULL;

        while (temp != nullptr && temp->data != val)
        {
            prev = temp;
            temp = temp->next;
        }

        if (temp == nullptr)
        {
            cout << "The value is not present in the list" << endl;
            return;
        }

        // If node to delete is head
        if (temp == head)
        {
            head = head->next;
            delete temp;
        }
        else
        {
            temp2 = temp->next;
            delete temp;
            prev->next = temp2;
        }
    }

    void printLinkedList()
    {
        Node *temp = head;
        int i = 0;
        while (temp != NULL)
        {

            cout << temp->data << " ";
            temp = temp->next;
        };
        cout << endl;
    }
};

int main()
{

    int arr[5] = {3, 1, 2, 5, 8};

    cout << endl
         << "Array with 5 elements:" << endl;
    for (int i = 0; i < 5; i++)
    {
        cout << arr[i] << " ";
    }

    LinkedList ll;

    ll.push_back(3);
    ll.push_back(1);
    ll.push_back(2);
    ll.push_back(5);
    ll.push_back(8);

    cout << endl
         << endl
         << "Original linked list" << endl;
    ll.printLinkedList();
    cout << endl;

    ll.push_front(4);
    ll.push_back(9);
    ll.insertAtPos(3, 11);

    cout << endl
         << "Linked list after inserting 4 at front and 9 at end, and 11 at 3rd position" << endl;
    ll.printLinkedList();
    cout << endl;
    ll.deleteAtPos(1);
    ll.deleteAtPos(2);
    ll.deleteAtPos(5);
    ll.deleteAtPos(112);

    cout << "Linked list after deleting 1, 2, and 5" << endl;
    ll.printLinkedList();
}