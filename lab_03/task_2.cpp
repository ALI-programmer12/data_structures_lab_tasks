#include <iostream>
using namespace std;

class Node {
    public:
    int data;
    Node *next;

    Node(){

        data = 0;
        next = nullptr;
    }
    Node(int val){

        data = val;
        next = nullptr;
    }
};

class LinkedList{

    Node *head;
    Node *tail;

    public:
    LinkedList(){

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

    void moveElementsToEnd(int positions){
        Node *temp;
        for (int i = 0; i < positions; i++)
        {
            temp = head;
            head = head->next;
            tail->next = temp;
            temp->next = nullptr;
            tail = temp;
        }
        cout<<endl;
    }

    void printLinkedList()
    {
        Node *temp = head;
        int i = 0;
        while (temp != NULL)
        {

            cout << temp->data <<" ";
            temp = temp->next;
        };
        cout<<endl;
    }
};
 
int main() {
    
    LinkedList ll;

    ll.push_back(5);
    ll.push_back(3);
    ll.push_back(1);
    ll.push_back(8);
    ll.push_back(6);
    ll.push_back(4);
    ll.push_back(2);

    cout<<"Original list: "<<endl;
    ll.printLinkedList();

    int numOfPositions;
    cout<<endl<<"How many elements do you want to shift from beginning to the end: ";
    cin>>numOfPositions;

    ll.moveElementsToEnd(numOfPositions);
    cout<<"Modified List: "<<endl;
    ll.printLinkedList();


    return 0;
}