#include <iostream>
#include <vector>
using namespace std;
int main()
{
    system("cls");
    vector<int> vec1;
    vector<int> vec2(5);
    vector<int> vec3(5, 10);
    vector<int> vec4 = {11, 22, 33, 44};
    cout << "First size: " << vec3.size() << endl;

    // print vector

    vec3.push_back(90);
    vec3.push_back(111);
    cout << "Second size: " << vec3.size() << endl;
    for (const auto val : vec3)
    {
        cout << " " << val;
    }
    cout << endl;

    return 0;
}