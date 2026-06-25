#include <iostream>
using namespace std;
int main()
{
    int r;
    cout << "no of rows= ";
    cin >> r;   //basically this is for odd no of rows..
    int mid=r/2 + 1;
    for (int i = 1; i <= r; i++)
    {   for (int j = 1; j <= r; j++){
            if(i==mid || j==mid)
                cout<<"* ";
            else cout<<"  ";
    }
    cout << endl;
}
}