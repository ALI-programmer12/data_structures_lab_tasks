#include <iostream>
using namespace std;

int main()
{

    int arr[10], i, minIndex;

    for (i = 0; i < 10; i++)
    {
        cout << "Enter element no." << i+1<<": ";
        cin >> arr[i];
    }

    for (i = 0; i < 4; i++)
    {
        minIndex = i;
        for (int j = i + 1; j < 10; j++)
        {
            if (arr[j] < arr[minIndex])
            {
                minIndex = j;
            }
        }
        int temp = arr[minIndex];
        arr[minIndex] = arr[i];
        arr[i] = temp;
    }

    cout<<endl<<"~~Minimum Elements~~"<<endl;
    for (i = 0; i < 4; i++)
    {
        cout << "Minimum Element no." << i+1 << ": " << arr[i]<<endl;
    }
    return 0;
}