#include <iostream>
using namespace std;

int main()
{
    
    cout<<endl<<"~~~NUMBER OF DEPARTMENTS INPUT~~~"<<endl<<endl;
    int numOfDepartments;
    cout << "Enter the total number of departments: ";
    cin >> numOfDepartments;

    float **departments = new float *[numOfDepartments];
    int size[numOfDepartments];
    string namesOfDepartment[numOfDepartments];

     cout<<endl<<"~~~NAME OF CORE COURSES INPUT~~~"<<endl<<endl;
    for (int i = 0; i < numOfDepartments; i++)
    {

        cout << "Enter the name of department no." << i + 1 << ": ";
        cin >> namesOfDepartment[i];
    }
     cout<<endl<<"~~~NAME OF CORE COURSES INPUT~~~"<<endl<<endl;
    for (int i = 0; i < numOfDepartments; i++)
    {

        cout << "Enter the total number of core courses for " << namesOfDepartment[i]<< ": ";
        cin >> size[i];
        departments[i] = new float[size[i]];
    }

    cout<<endl<<"~~~GPA INPUT~~~"<<endl<<endl;
    for (int i = 0; i < numOfDepartments; i++)
    {
        cout << namesOfDepartment[i] << " Department" << endl;
        for (int j = 0; j < size[i]; j++)
        {
            cout << "Enter the GPA of core course no." << j+1 << ": ";
            cin>>departments[i][j];
        }
        cout << endl;
    }
    cout<<endl<<"~~~OUTPUT~~~"<<endl<<endl;
    for (int i = 0; i < numOfDepartments; i++)
    {
        cout << namesOfDepartment[i] << " Department" << endl;
        for (int j = 0; j < size[i]; j++)
        {
            cout << "GPA of core course no." << j+1 << ": "<<departments[i][j] << endl;
        }
        cout << endl;
    }
}
