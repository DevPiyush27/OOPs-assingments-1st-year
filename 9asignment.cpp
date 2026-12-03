#include <iostream>
using namespace std;

template <typename T>
void compare(T a, T b)
{
    if (a > b)
    {
        cout << "a is greater than b" << endl;
    }
    else
    {
        cout << "b is greater than a" << endl;
    }
}
int main()
{
    compare(35, 10);
    return 0;
}