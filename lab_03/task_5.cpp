#include <iostream>
using namespace std;

class Node
{

public:
    string data;
    Node *next;
    Node()
    {
        data = "";
        next = NULL;
    }

    Node(string val)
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

        head = tail = nullptr;
    }

    void push_back(string val)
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

  
    bool checkPalindrome() {
        // Collect data into a string
        string fullString = "";
        Node* temp = head;
        while (temp != nullptr) {
            fullString += temp->data; // concatenate letters
            temp = temp->next;
        }

         
        int n = fullString.length();
        for (int i = 0; i < n / 2; i++) {
            if (fullString[i] != fullString[n - 1 - i]) {
                return false;
            }
        }
        return true;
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

    ll.push_back("B");
    ll.push_back("O");
    ll.push_back("R");
    ll.push_back("R");
    ll.push_back("O");
    ll.push_back("W");
    ll.push_back("O");
    ll.push_back("R");
    ll.push_back("R");
    ll.push_back("O");
    ll.push_back("B");
    ll.push_back("B");
   
    cout << endl
         << endl
         << "Given Linked list" << endl;
    ll.printLinkedList();
    cout << endl;

    bool isPalindrome = ll.checkPalindrome();

    if (isPalindrome)
    {
        cout << endl
             << "Linked List is a Palindrome" << endl;
    }
    else
    {
        cout << endl
             << "Linked List is not a Palindrome" << endl;
    }
}