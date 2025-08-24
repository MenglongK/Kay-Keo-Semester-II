#include <iostream>
#include <chrono>
using namespace std::chrono;
using namespace std;
// user-define type
typedef long long ll;

ll sumV1(ll n)
{
    auto startTime = high_resolution_clock::now();
    ll sum = 0;
    for (ll i = 0; i <= n; i++)
    {
        sum = sum + i;
    }
    auto endTime = high_resolution_clock::now();
    auto duration = duration_cast<microseconds>(endTime - startTime);
    cout << "Execute Time #1 : " << duration.count() << "microseconds" << endl;
    return sum;
}
ll sumV2(ll n)
{
    auto startTime = high_resolution_clock::now();
    ll sum = (n * (n + 1)) / 2;
    auto endTime = high_resolution_clock::now();
    auto duration = duration_cast<microseconds>(endTime - startTime);
    cout << "Execute Time #2 : " << duration.count() << "microseconds" << endl;
    return sum;
}
int main()
{
    system("cls");
    ll value = 1000000;
    ll result1 = sumV1(value);
    ll result2 = sumV2(value);
    cout << "Result of sumV1 : " << result1 << endl;
    cout << "Result of sumV2 : " << result2 << endl;
    return 0;
}