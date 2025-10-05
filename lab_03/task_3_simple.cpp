#include <iostream>
using namespace std;

class Node {
    public:
    string data;
    Node *next;

    Node(){

        data = "";
        next = nullptr;
    }
    Node(string val){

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
    
    void reserveATicket(string name)
    {
        Node *newNode = new Node(name);

        if (head == NULL)
        {
            head = tail = newNode;
            return;
        }
        tail->next = newNode;
        tail = newNode;
    }

    void checkReservation(string name){
        Node *temp = head;
        while (temp != nullptr && temp->data != name)
        {
            temp = temp->next;
        }
        
        if (temp == nullptr)
        {
            cout<<endl<<"Your seat has not been reserved!"<<endl;
        }

        cout<<endl<<temp->data <<" Your seat has been reserved!";
        
    }

    void displayPassengers()
    {
        Node *temp = head;
        int i = 0;
        cout<<endl<<"~~~Passenger names who have reserved their seats~~~"<<endl;
        while (temp != NULL)
        {
            i++;
            cout <<i<<". " <<temp->data <<endl;
            temp = temp->next;
        };
        cout<<endl;
    }
};

int main() {
    int choice;
    string name;

    LinkedList ll;

    do {
        cout << "\n--- Airline Ticket Reservation System ---\n";
        cout << "1. Reserve a Ticket\n";
        cout << "2. Check Reservation\n";
        cout << "3. Display Passengers\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore();  // to ignore newline left in buffer

        switch (choice) {
        case 1:
            cout << "Enter passenger name: ";
            getline(cin, name);
            ll.reserveATicket(name);
            break;
        case 2:
            cout << "Enter passenger name to check: ";
            getline(cin, name);
            
            ll.checkReservation(name);
            break;
        case 3:
            ll.displayPassengers();
            break;
        case 4:
            cout << "Exiting system. Goodbye!\n";
            break;
        default:
            cout << "Invalid choice. Try again.\n";
        }
    } while (choice != 4);

    return 0;
}