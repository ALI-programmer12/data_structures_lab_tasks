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
    //MAIN RECURSIVE FUNCTION
    int findLength(Node *temp , int length){
        if(temp==NULL)  return length;
        length++;
        return findLength(temp->next,length);
    }
};
int main(){
    List ll;
    int n;
    cout<<"Enter number of elements in the list: ";
    cin>>n;
    while(n!=0){
        int val;
        cout<<"Enter value "<<": ";
        cin>>val;
        ll.pushAtEnd(val);
        n--;
    }
    int length = ll.findLength(ll.head,0);
    cout<<"Length of the singly linked list: "<<length<<endl;
}