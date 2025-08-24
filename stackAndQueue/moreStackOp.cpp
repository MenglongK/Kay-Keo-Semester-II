#include <bits/stdc++.h>
using namespace std;
void printStack(stack<int> values)
{
    while (!values.empty())
    {
        cout << " " << values.top();
        values.pop();
    }
    cout << endl;
}
int peek(stack<int> values, int pos)
{
    // 1. validate position
    if (pos <= 0 || pos > values.size())
    {
        throw runtime_error("Invalid position");
    }
    // 2. pop all element until the desired position
    for (int i = 1; i < pos; i++)
        values.pop();
    return values.top(); // your desired position
}
bool searchStack(stack<int> values, int key)
{
    while (!values.empty())
    {
        if (values.top() == key)
            return true;
        values.pop();
    }
    return false;
}
void reverse(stack<int> &values)
{
    stack<int> temp;
    while (!values.empty())
    {
        temp.push(values.top());
        values.pop();
    }
    // swap reverse stack with original stack
    values.swap(temp);
}
void sortStack(stack<int> &values)
{
    stack<int> temp;
    while (!values.empty())
    {
        int current = values.top();
        values.pop(); // remove the top element
        // Store all sorted order inside temp stack
        while (!temp.empty() && temp.top() > current)
        {
            values.push(temp.top());
            temp.pop();
        }
        temp.push(current);
    }
    values.swap(temp);
}
int main()
{
    system("cls");
    stack<int> sNum;
    srand(time(0));
    for (int i = 1; i <= 5; i++)
    {
        int randomInRange = rand() % 100 + 1;
        sNum.push(randomInRange * 10);
    }

    cout << " \nPrint all element" << endl;
    printStack(sNum);

    cout << "\nPeek 1: " << peek(sNum, 1) << endl;
    cout << "Peek 2: " << peek(sNum, 2) << endl;
    // cout << "Peek 20: " << peek(sNum, 20) << endl;
    int searchItem = 20;
    cout << "\nResult searching = " << searchItem << (searchStack(sNum, searchItem) ? " is found" : " is not found") << endl;

    cout << "\nAfter reverse our stack..." << endl;
    reverse(sNum);
    printStack(sNum);

    cout << "\nAfter sort our stack..." << endl;
    sortStack(sNum);
    printStack(sNum);
    return 0;
}