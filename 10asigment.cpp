#include <iostream>
using namespace std;
template <typename T>
T findLarger(T a, T b)
{
    if (a > b)
    {
        return a;
    }
    else
    {
        return b;
    }
}

int main()
{
    // 1. Comparing Student Marks (Integer)
    int mark1 = 78, mark2 = 92;
    cout << "Student Marks: " << mark1 << " and " << mark2 << endl;
    cout << "Larger Mark = " << findLarger(mark1, mark2) << endl;

    cout << endl;

    // 2. Comparing Product Prices (Float/Double)
    float price1 = 499.50, price2 = 299.75;
    cout << "Product Prices: " << price1 << " and " << price2 << endl;
    cout << "Larger Price = " << findLarger(price1, price2) << endl;

    return 0;
}

