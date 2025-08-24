#include <iostream>
#include <array>
#include <locale>
using namespace std;
int main()
{
    system("cls");
    setlocale(LC_ALL, "");
    array<int, 5> array = {11, 22, 33, 44, 55};
    cout << "1️⃣ First element: " << array[0] << endl;
    cout << "2️⃣ Second element: " << array.at(1) << endl;
    cout << "3️⃣ Third element: " << array.at(2) << endl;
    cout << "🟢 Size of array is: " << array.size() << endl;

    cout << "1. Printing using iterators: " << endl;
    for (auto it = array.begin(); it != array.end(); it++)
    {
        cout << " " << (*it);
    }
    cout << endl;

    cout << "2. Range-based loop" << endl;
    for (const auto &val : array)
    {
        cout << " " << val;
    }
    cout << endl;
    return 0;
}