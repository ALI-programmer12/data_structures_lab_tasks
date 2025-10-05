#include <iostream>
using namespace std;

bool containsDuplicateOrNot(int arr[], int n)
{

    for (int i = 0; i < n; i++)
    {
        int element = arr[i];
        for (int j = 0; j < n; j++)
        {
            if (i == j)
            {
                continue;
            }
            else if (arr[i] == arr[j])
            {
                return true;
            }
        }
    }
    return false;
}
int main()
{

    int dupArr[9] = {20, 12, 20, 2, 10, 1, 15, 10, 5};
    int arr[9] = {20, 12, 15, 2, 10, 1, 13, 9, 5};

    cout << (containsDuplicateOrNot(dupArr, 9) ? "Contains Duplicate" : "No Duplicate Found") << endl;
    cout << (containsDuplicateOrNot(arr, 9) ? "Contains Duplicate" : "No Duplicate Found") << endl;

   
    return 0;
}