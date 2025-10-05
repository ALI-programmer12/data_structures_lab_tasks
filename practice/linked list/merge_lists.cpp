#include <iostream>
#include <string>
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
public:
    Node *head;
    Node *tail;


    LinkedList()
    {

        head = tail = nullptr;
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

    void merge(Node *newHead){

        Node *temp1 = head;
        Node *temp2 = newHead;

        while (temp1!= nullptr && temp2 != nullptr)
        {
            Node *next1 = temp1->next;
            Node *next2 = temp2->next;
            temp1->next = temp2; 
            temp2->next = next1;

            temp1 = next1;
            temp2 = next2;
        }
        
    }   

    void printLinkedList()
    {
        Node *temp = head;
    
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
    LinkedList ll;
    LinkedList ll2;

    ll.push_back(12);
    ll.push_back(13);
    ll.push_back(14);
    ll.push_back(15);


    ll2.push_back(5);
    ll2.push_back(3);
    ll2.push_back(1);
    ll2.push_back(8);
    ll2.push_back(6);
    ll2.push_back(4);
    ll2.push_back(2);

    cout << "Original list 1: " << endl;
    ll.printLinkedList();

    cout << "Original list 2: " << endl;
    ll2.printLinkedList();

    ll.merge(ll2.head);
    
    ll.printLinkedList();
    
}   