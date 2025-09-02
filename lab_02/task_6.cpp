#include <iostream>
using namespace std;

int main()
{
    
    cout<<endl<<"~~~NUMBER OF ROWS OF SEATS INPUT~~~"<<endl<<endl;
    int numOfRows;
    cout << "Enter the total number of rows: ";
    cin >> numOfRows;

    string **seats = new string *[numOfRows];
    int size[numOfRows];

    cout<<endl<<"~~~NUMBER OF SEATS IN EACH ROW INPUT~~~"<<endl<<endl;

    for (int i = 0; i < numOfRows; i++)
    {

        cout << "Enter the total number of rows in row " << i+1<< ": ";
        cin >> size[i];
        seats[i] = new string[size[i]];
    }

    cout<<endl<<"~~~INPUT NAMES TO RESERVE A SEAT~~~"<<endl<<endl;

    for (int i = 0; i < numOfRows; i++)
    {
        cout << "ROW " << i+1<< endl;
        for (int j = 0; j < size[i]; j++)
        {
            cout << "Enter the name for seat no." << j+1 << ": ";
            cin>>seats[i][j];
        }
        cout << endl;
    }

    cout<<endl<<"~~~OUTPUT~~~"<<endl<<endl;

    for (int i = 0; i < numOfRows; i++)
    {
        cout << "ROW " << i+1<< endl;
        for (int j = 0; j < size[i]; j++)
        {
            cout << "Seat no." << j+1 << " is reserved for "<<seats[i][j] << endl;
        }
        cout << endl;
    }
}
