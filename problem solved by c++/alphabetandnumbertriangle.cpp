#include <iostream>
using namespace std;
int main()
{
    int r;
    cout << "no of rows= ";
    cin >> r;

    for (int i = 1; i <= r; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            char ch = (char)(64 + j);
            if (i % 2 == 0)
                cout << ch << " ";
            else
                cout << j << " ";
        }
        cout << endl;
    }
}