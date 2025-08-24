#include <iostream>
using namespace std;

int main()
{
    system("cls");
    int n;
    cout << "Enter size of array: ";
    cin >> n;

    // allocate memory
    int *arr = new int(n);

    // auto assign value to arr
    for (int i = 0; i < n; i++)
    {
        arr[i] = i * 2;
    }

    // printing all values
    for (int i = 0; i < n; i++)
    {
        cout << " " << arr[i];
    }
    cout << endl;

    // deallocate
    delete[] arr;
    return 0;
}