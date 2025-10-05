#include <iostream>
using namespace std;

int sumRow(int *matrix[], int rowSize, int rowIndex)
{
    if (rowSize == 0)
        return 0;
    return matrix[rowIndex][rowSize - 1] + sumRow(matrix, rowSize - 1, rowIndex);
}

int recursiveArraySum(int *matrix[], int columnSizes[], int totalRows)
{
    if (totalRows == 0){
        return 0;
    }
    return sumRow(matrix, columnSizes[totalRows - 1], totalRows - 1) + recursiveArraySum(matrix, columnSizes, totalRows - 1);
}

int main()
{
    int columnsPerRow[3] = {5, 3, 7};
    int **matrix = new int *[3];

    int currentValue = 1;
    for (int row = 0; row < 3; row++)
    {
        matrix[row] = new int[columnsPerRow[row]];
        for (int col = 0; col < columnsPerRow[row]; col++)
            matrix[row][col] = currentValue++;
    }

    cout << "\nArray elements: \n";
    for (int row = 0; row < 3; row++)
    {
        for (int col = 0; col < columnsPerRow[row]; col++)
            cout << matrix[row][col] << " ";
        cout << endl;
    }

    cout << "\nTotal sum: " << recursiveArraySum(matrix, columnsPerRow, 3) << endl
         << endl;

    return 0;
}
