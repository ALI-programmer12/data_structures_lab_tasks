#include <iostream>
#include <string>
using namespace std;

class Node
{

public:
    int data;

    Node *next;
    Node *prev;
    Node(int val)
    {

        data = val;
        next = nullptr;
        prev = nullptr;
    }
    Node()
    {

        data = 0;
        next = nullptr;
        prev = nullptr;
    }
};

class DoublyLinkedList
{

public:
    Node *head;
    Node *tail;
    DoublyLinkedList()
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
        newNode->prev = tail;
        tail = newNode;
    }

    void reverse()
    {
        Node *temp = nullptr;
        Node *curr = head;

        while (curr != nullptr)
        {
            temp = curr->prev;
            curr->prev = curr->next;
            curr->next = temp;
           
            curr = curr->prev;
        }

        
    }

    void reverseUsingRecursion(Node *curr, Node *temp){

        if (curr == nullptr)
        {
            head = temp->prev;
            return;
        }
        
        temp = curr->prev;
        curr->prev = curr->next;
        curr->next = temp;

        reverseUsingRecursion(curr->prev, temp);
    }

    void printLinkedList()
    {
        Node *temp = head;

        while (temp != NULL)
        {
            cout << temp->data << " -> ";

            temp = temp->next;
        };
        cout << "NULL" << endl;
    }

    
};

int main()
{

    DoublyLinkedList dll;

    dll.push_back(5);
    dll.push_back(6);
    dll.push_back(7);
    dll.push_back(8);

    dll.printLinkedList();
    
    dll.reverseUsingRecursion(dll.head,nullptr);
    dll.printLinkedList();
}