#include <bits/stdc++.h>
using namespace std;
class Order
{
private:
    stack<string> items;

public:
    void addItem(string item)
    {
        cout << "Adding Item = " << item << " to order stack " << endl;
        items.push(item);
    }
    void removeItem()
    {
        if (items.empty())
        {
            cout << "There is no item to remove!!" << endl;
            return;
        }
        cout << "Removing item = " << items.top() << " from order.." << endl;
        items.pop();
    }
    stack<string> getAllItems()
    {
        return items;
    }
};

// print all the items
void printAllItems(stack<string> items)
{
    if (items.empty())
    {
        cout << "There is no items to display...!" << endl;
        return;
    }
    cout << "\n--------------<< All orders >>------------" << endl;
    int counter = 0;
    while (!items.empty())
    {
        cout << "\t" << (++counter) << ". " << items.top() << endl;
        items.pop();
    }
}

int main()
{
    system("cls");
    int option;
    Order order;
    while (true)
    {
        cout << "----------<<< Stack order system >>>-------------" << endl;
        cout << "1. Add item " << endl;
        cout << "2. Remove item " << endl;
        cout << "3. Show all items " << endl;
        cout << "4. Exit " << endl;
        cout << "Enter option: ";
        cin >> option;
        switch (option)
        {
        case 1:
        {
            string item;
            cout << "Input your order: ";
            cin.ignore(); // clear buffer
            getline(cin, item);
            order.addItem(item);
        }
        break;
        case 2:
            order.removeItem();
            break;
        case 3:
            printAllItems(order.getAllItems());
            break;
        case 4:
            cout << "Exit the program " << endl;
            break;
        }
        if (option == 4)
            break;
    }
    return 0;
}