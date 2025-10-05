#include <iostream>
#include <string>
using namespace std;

class Node
{

public:
    string data;

    Node *next;
    Node *prev;
    Node(string val)
    {

        data = val;
        next = nullptr;
        prev = nullptr;
    }
    Node()
    {

        data = "";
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

    void push_back_node(string val)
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
    void push_back_subNode(string val)
    {
        Node *newNode = new Node(val);
        if (head == nullptr)
        {
            head = tail = newNode;
            return;
        }

        tail->prev = newNode;
        tail = newNode;
    }

    void push_back_list(Node *newHead, int nodeIndex)
    {
        Node *temp = head;
        for (int i = 0; i < nodeIndex; i++)
        {
            temp = temp->next;
        }

        temp->prev = newHead;
    }

    void printLinkedList()
    {
        Node *temp = head;

        while (temp != NULL)
        {
            cout << temp->data << " -> ";
            Node *temp2 = temp->prev;

            while (temp2 != nullptr)
            {
                cout << temp2->data << " -> ";
                temp2 = temp2->prev;
            }

            cout << "NULL" << endl;
            temp = temp->next;
        };
        cout << "->NULL" << endl;
    }

    int resultOfExpInLinkedList()
    {
        Node *temp = head;
        int finalResult = 0;
        while (temp != nullptr)
        {
            cout << temp->data << " -> ";
            Node *temp2 = temp->prev;

            if (temp2 == nullptr)
            {
                temp = temp->next;
                continue;
            }

            int result = stoi(temp2->data);
            temp2 = temp2->prev;

            while (temp2 != nullptr)
            {

                string sign = temp2->data;
                temp2 = temp2->prev;

                if (temp2 == nullptr) break; // null check
                
                int num = stoi(temp2->data);

                if (sign == "+")
                {
                    result += num;
                }
                else if (sign == "-")
                {
                    result -= num;
                }
                else if (sign == "*")
                {
                    result *= num;
                }
                else if (sign == "/")
                {
                    if (num == 0)
                    {
                        cout << "Error: Division by zero!" << endl;
                        return 0;
                    }
                    result /= num;
                }
            }

            finalResult += result;
            temp = temp->next;
        };
        cout << "->NULL" << endl;

        return finalResult;
    }
};

int main()
{
    DoublyLinkedList dll;
    DoublyLinkedList subDll1;
    DoublyLinkedList subDll2;

    dll.push_back_node("Node1");
    dll.push_back_node("Node2");

    subDll1.push_back_subNode("2");
    subDll1.push_back_subNode("+");
    subDll1.push_back_subNode("2");

    subDll2.push_back_subNode("4");
    subDll2.push_back_subNode("/");
    subDll2.push_back_subNode("2");

    dll.push_back_list(subDll1.head, 0);
    dll.push_back_list(subDll2.head, 1);

    // dll.printLinkedList();

    cout << dll.resultOfExpInLinkedList();
    return 0;
}