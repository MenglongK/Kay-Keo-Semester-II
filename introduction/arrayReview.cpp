#include <iostream>
using namespace std;
int main()
{
    system("cls");
    int values[] = {4, 23, 45, 67};
    cout << "1D Array: 👍" << endl;
    for (auto val : values)
    {
        cout << val << " ";
    }
    int row = 2, col = 3;
    int numTable[row][col] = {
        {12, 13, 14},
        {15, 16, 17}};
    cout << endl;
    cout << "2D Array : 👍👍" << endl;
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            cout << " " << numTable[i][j];
        }
        cout << endl;
    }
    cout << "2D with forEach :" << endl;
    for (auto &row : numTable)
    {
        for (auto val : row)
        {
            cout << " " << val;
        }
        cout << endl;
    }
    return 0;
}