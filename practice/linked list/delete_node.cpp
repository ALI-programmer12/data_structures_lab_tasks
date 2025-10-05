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

    void pop_at_any_position(int index){

        if (index == 0)
        {
            head = head->next;
            return;
        }
        

        Node *temp = head;
        for (int i = 0; i < index-1; i++)
        {
            temp = temp->next;
        }

        if (temp->next != nullptr && temp->next->next != nullptr)
        {
            temp->next->next->prev = temp;
            temp->next = temp->next->next;
        }

        else if (temp->next == nullptr)
        {
            cout<<"Node number "<<index<<" does not exist"<<endl;

        }
        else if (temp->next->next == nullptr)
        {
            temp->next = nullptr;
        }
        
        
        
        
        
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


int main(){

    DoublyLinkedList dll;

    dll.push_back(5);
    dll.push_back(6);
    dll.push_back(7);
    dll.push_back(8);

    dll.printLinkedList();
    dll.pop_at_any_position(0);
    dll.printLinkedList();
}