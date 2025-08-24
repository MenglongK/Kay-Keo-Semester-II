#include <bits/stdc++.h> // include all header file
// #include<stack>
using namespace std;

int main()
{
    system("cls");
    stack<int> stackNumber;
    // push -> stacking (adding element)
    for (int i = 1; i <= 8; i++)
    {
        stackNumber.push(i * 10);
    }
    cout << "First top : " << stackNumber.top() << endl;
    stackNumber.pop(); // remove current top
    cout << "Second top : " << stackNumber.top() << endl;
    // print all values
    cout << "Print all element of stack: " << endl;
    while (!stackNumber.empty())
    {
        cout << " " << stackNumber.top();
        stackNumber.pop();
    }
    cout << endl;
    return 0;
}