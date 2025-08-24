#include <iostream>
#include <queue>
using namespace std;
void printQueue(queue<int> queueNum)
{
    while (!queueNum.empty())
    {
        cout << queueNum.front() << " ";
        queueNum.pop();
    }
}

int main()
{
    system("cls");
    queue<int> queueNum;
    for (int i = 1; i <= 5; i++)
        queueNum.push(i * 10);

    cout << "Front element is : " << queueNum.front() << endl;

    // to print all queue
    cout << "\n Print all number in queue..." << endl;
    printQueue(queueNum);
    return 0;
}