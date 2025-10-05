#include <iostream>
using namespace std;
class Node
{
public:
    int data;
    Node *next;
    Node(int x = 0) : data(x), next(NULL) {}
};
class List
{
public:
    Node *head;
    Node *tail;
    List()
    {
        head = tail = NULL;
    }
    void pushAtEnd(int val)
    {
        Node *newNode = new Node(val);
        if (head == nullptr)
        {
            head = tail = newNode;
        }
        else
        {
            tail->next = newNode;
            tail = newNode;
        }
    }

    int findLength(Node *t, int c = 0)
    {
        if (t->next == NULL)
        {
            return c + 1;
        }
        return findLength(t->next, c + 1);
    }
    bool flag = 0;
    bool Search(Node *t, int key)
    {

        if (t->next == NULL)
        {
            return flag;
        }

        if (t->data == key)
        {
            flag = 1;
        }
        return Search(t->next, key);

        if (flag)
        {
            return 1;
        }
        else
        {
            return 0;
        }
    }

   
};
int main()
{
    List ll;
    int n;
    cout << "Enter number of elements in the list: ";
    cin >> n;
    while (n != 0)
    {
        int val;
        cout << "Enter value " << ": ";
        cin >> val;
        ll.pushAtEnd(val);
        n--;
    }
    
    int elementToFound;
    cout<<endl<<"Enter the element you want to search in a linked list: ";
    cin>>elementToFound;
    if (ll.Search(ll.head, elementToFound))
    {

        cout << "Element Found";
    }
    else
        cout << "Element Not found";
}