#include <iostream>
using namespace std;

int main()
{
    int arr[6] = {2, 5, 1, 2, 8, 4};

    int largest = INT_MIN;

    for (int i = 0; i < 6; i++)
    {
        if (arr[i] > largest)
        {
            largest = arr[i];
        }
    }
    int numOfDigits = 0;
    while (largest > 0)
    {
        numOfDigits++;
        largest /= 10;
    }

    for (int i = 0; i < numOfDigits; i++)
    {
        int num = 1;
        for (int j = 0; j < 10; j++)
        {
            arr[arr[i / num] % 10] = arr[i];
        }
        num *= 10;
    }

    for (int i = 0; i < 6; i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}