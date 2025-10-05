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
public:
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

    int len = 0;
    void reverseAlternativeNodes()
    {
        if (!head || !head->next)
        {
            return;
        }

        Node *temp = head;
        int len = 0;
        while (temp != NULL)
        {
            temp = temp->next;
            len++;
        }

        if (len % 2 == 0)
        {
            len /= 2;
            len--;
        }
        else
            len /= 2;

        temp = head->next;
        Node *prev = head;
        Node *next = temp->next;
        Node *end = NULL;
        for (int i = 0; i < len; i++)
        {
            while (temp->next != NULL && temp->next != end)
            {
                temp->next = temp->next->next;
                next->next = temp;
                prev->next = next;
                prev = next;
                next = temp->next;
            }
            end = temp;
            temp = head->next;
            prev = head;
            for (int j = 0; j < i + 1; j++)
            {
                temp = temp->next;
                prev = prev->next;
            }
            next = temp->next;
        }

        temp = head;
        while (temp->next != NULL)
        {
            temp = temp->next;
        }

        tail = temp;
        return;
    }

    void print()
    {
        Node *temp = head;
        while (temp != NULL)
        {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL\n";
    }

    void printLinkedList()
    {
        Node *temp = head;
        int i = 0;
        while (temp != nullptr)
        {

            cout << temp->data << "->";
            temp = temp->next;
        };
        cout << "NULL" << endl;
    }
};
int main()
{
    LinkedList ll;
    ll.push_back(1);
    ll.push_back(3);
    ll.push_back(5);
    ll.push_back(7);
    ll.push_back(9);
    ll.push_back(11);

    ll.reverseAlternativeNodes();

    ll.printLinkedList();

    return 0;
}