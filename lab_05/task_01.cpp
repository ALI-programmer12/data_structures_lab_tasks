#include<iostream>
using namespace std;
class Node{
    public:
    Node *next;
    int data;
    Node (int val){
        data= val;
        next = nullptr;
    }
};
class List{
    public:
    Node *head;
    Node *tail;
    List(){
        head = nullptr;
        tail = nullptr;
    }
    void pushAtEnd(int val){
        Node *newNode = new Node(val);
        if(head==nullptr){
            head = tail = newNode;
        }
        else {
            tail->next = newNode;
            tail = newNode;
        }
    }
void printReverse(Node *temp){
    if(temp==nullptr)   return;
    printReverse(temp->next);
    cout<<temp->data<<"->";
    return;
}
};
int main(){
    List ll;
    int n;
    cout<<"Enter total number of elements in the list: ";
    cin>>n;
    while(n!=0){
        int val;
        cout<<"Enter value: ";
        cin>>val;
        ll.pushAtEnd(val);
        n--;
    }
    ll.printReverse(ll.head);
    cout<<"NULL"<<endl;
}