#include <iostream>
using namespace std;

void bubbleSort(string arr[], int n)
{

    for (int i = 0; i < n-1; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j+1])
            {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
}
int main()
{
    string arr[5] = {"banana", "apple", "cherry", "date", "grape"};

    bubbleSort(arr, 5);

    cout << endl
         << "~~Sorted Array~~" << endl;
    for (int i = 0; i < 5; i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}