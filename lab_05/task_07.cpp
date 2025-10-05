#include <iostream>
using namespace std;
#define n 5

void print(int pathFollowed[n][n])
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++){
            cout << " " << pathFollowed[i][j] << " ";
        }
        cout<<endl;
    }
}

bool foundMeat(int givenMaze[n][n], int pathFollowed[n][n], int i, int j)
{

    if (i == n - 1 && j == n - 1 && givenMaze[i][j] == 1)
    {
        pathFollowed[i][j] = 1;
        return true;
    }

    // Check bounds & if cell is open
    if (i >= 0 && i < n && j >= 0 && j < n && givenMaze[i][j] == 1)
    {
        // If already part of path, then we avoid loops
        if (pathFollowed[i][j] == 1)
            return false;

        pathFollowed[i][j] = 1;

        if (foundMeat(givenMaze, pathFollowed, i + 1, j))
            return true;

        if (foundMeat(givenMaze, pathFollowed, i, j + 1))
            return true;

        if (foundMeat(givenMaze, pathFollowed, i - 1, j))
            return true;

        if (foundMeat(givenMaze, pathFollowed, i, j - 1))
            return true;

        // Backtrack if there is no path
        pathFollowed[i][j] = 0;
        return false;
    }
    return false;
}

int main()
{

    int givenMaze[n][n] = {{1, 0, 0, 0, 0},
                           {1, 1, 0, 1, 0},
                           {0, 1, 1, 1, 0},
                           {0, 0, 0, 1, 0},
                           {1, 1, 1, 1, 1}};

    int pathFollowed[n][n] = {{0, 0, 0, 0, 0},
                              {0, 0, 0, 0, 0},
                              {0, 0, 0, 0, 0},
                              {0, 0, 0, 0, 0},
                              {0, 0, 0, 0, 0}};

    if (foundMeat(givenMaze, pathFollowed, 0, 0))
        print(pathFollowed);
    else
        cout << "Solution does not exist\n";

    return 0;
}