#include <iostream>
using namespace std;

class Node
{
public:
    string data;
    Node *next;
    Node *prev;

    Node()
    {

        data = "";
        next = nullptr;
        prev = nullptr;
    }
    Node(string val)
    {

        data = val;
        next = nullptr;
        prev = nullptr;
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

    void addFlight(string flightName)
    {
        Node *newNode = new Node(flightName);

        if (head == NULL)
        {
            head = tail = newNode;
            return;
        }
        tail->next = newNode;
        tail = newNode;
    }

    void reserveATicket(string flightName, string passengerName)
    {

        Node *newNode = new Node(passengerName);
        Node *temp = head;

        while (temp != nullptr && temp->data != flightName)
        {
            temp = temp->next; // to reach the index of specific flight given by user in arguments
        }

        // if the sublist is empty
        if (temp->prev == nullptr)
        {
            temp->prev = newNode;
            return;
        }

        // if it is already filled then traverse to the last node
        while (temp->prev != nullptr)
        {
            temp = temp->prev;
        }

        temp->prev = newNode;
    }
    Node *temp2;
    void checkReservation(string name)
    {
        Node *temp = head;
        while (temp != nullptr)
        {
            temp2 = temp;
            while (temp2->prev != nullptr && temp2->data != name)
            {
                temp2 = temp2->prev;
            }
            if (temp2->data == name)
            {
                break;
            }

            temp = temp->next;
        }

        if (temp == nullptr)
        {
            cout << endl
                 <<name<< " Your seat has not been reserved!" << endl;
            return;
        }

        cout << endl
             << temp2->data << " Your seat has been reserved in flight: " << temp->data;
    }

    void displayPassengers()
    {
        Node *temp = head;
        int i = 0, j;
        cout << endl
             << "~~~Flights With passengers list~~~" << endl
             << endl;
        while (temp != nullptr)
        {
            Node *temp2 = temp;
            i++;
            cout << i << ". "
                         "Flight name: "
                 << temp->data << endl;
            cout << endl
                 << "~~Passengers list~~" << endl
                 << endl;
            j = 0;
            while (temp2->prev != nullptr)
            {
                j++;
                temp2 = temp2->prev;
                cout << j << ". " << temp2->data << endl;
            }
            temp = temp->next;
            cout << endl;
        };
        cout << endl;
    }
};

int main()
{
    int choice;
    string flightName;
    string passengerName;

    LinkedList flightsList;

    do
    {
        cout << "\n--- Airline Ticket Reservation System ---\n";
        cout << "1. Add a flight\n";
        cout << "2. Reserve a Ticket\n";
        cout << "3. Check Reservation\n";
        cout << "4. Display Passengers With flight no.\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;
        cin.ignore(); // to ignore newline left in buffer

        switch (choice)
        {
        case 1:
            cout << "Enter flight name: ";
            getline(cin, flightName);
            flightsList.addFlight(flightName);
            break;
        case 2:
            cout << "Enter passenger name: ";
            getline(cin, passengerName);

            cout << "Enter flight name: ";
            getline(cin, flightName);

            flightsList.reserveATicket(flightName, passengerName);
            break;
        case 3:
            cout << "Enter passenger name to check: ";
            getline(cin, passengerName);

            flightsList.checkReservation(passengerName);
            break;
        case 4:
            flightsList.displayPassengers();
            break;
        case 5:
            cout << "Exiting system. Goodbye!\n";
            break;
        default:
            cout << "Invalid choice. Try again.\n";
        }
    } while (choice != 5);

    return 0;
}