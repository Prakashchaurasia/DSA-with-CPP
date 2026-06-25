#include <iostream>
using namespace std;
int main()
{
    int r;
    cout << "no of rows= ";
    cin >> r;   
    int c;
    cout<<"no of column= ";
    cin>>c;
    for (int i = 1; i <= r; i++)
    {   for (int j = 1; j <= c; j++){
            if(i==1 || j==1)
                cout<<"* ";
            else if(i==r || j==c)
                cout<<"* ";
            else cout<<"  ";
    }
    cout << endl;
}
}