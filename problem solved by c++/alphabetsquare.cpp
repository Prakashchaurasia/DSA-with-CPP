#include <iostream>
using namespace std;
int main()
{
    int r;
    cout << "no of rows= ";
    cin >> r;

    for (int i = 1; i <= r; i++)
    {   for (int j = 1; j <= r; j++){
          int a=64+j;
          char ch=(char)a;
          cout<<ch<<" ";
    }
    cout << endl;
}
}