#include <iostream>
using namespace std;

int getMax(int arr[], int n)
{
    int mx = arr[0];
    for (int i = 1; i < n; i++)
        if (arr[i] > mx)
            mx = arr[i];
    return mx;
}

void CountingSortByDigit(int arr[], int n, int exp)
{
    int* output = new int[n]; // output array
    int count[10] = {0};      // count array

    for (int i = 0; i < n; i++)
    {
        int digit = (arr[i] / exp) % 10;
        count[digit]++;
    }

    
    for (int i = 1; i < 10; i++)
        count[i] += count[i - 1];

  
    for (int i = n - 1; i >= 0; i--)
    {
        int digit = (arr[i] / exp) % 10;
        output[count[digit] - 1] = arr[i];
        count[digit]--;
    }

    // Copy back to arr[]
    for (int i = 0; i < n; i++)
        arr[i] = output[i];

    delete[] output;
}


void RadixSort(int arr[], int n)
{
    int maxNum = getMax(arr, n);


    for (int exp = 1; maxNum / exp > 0; exp *= 10)
        CountingSortByDigit(arr, n, exp);
}


int main()
{
    int arr[] = {452913, 100234, 987654, 123456, 554321, 444532, 221145};
    int n = sizeof(arr) / sizeof(arr[0]);
    RadixSort(arr, n);

    cout << "Sorted ID's in ascending order: {";
    for (int i = 0; i < n; i++){
        cout << arr[i] << " ";
    }
    cout <<"}"<< endl;
    return 0;
}
