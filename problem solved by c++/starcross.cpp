#include <iostream>
using namespace std;
int main()
{
    int r;
    cout << "no of rows= ";
    cin >> r;   //basically this is for odd no of rows..
   
    for (int i = 1; i <= r; i++)
    {   for (int j = 1; j <= r; j++){
            if(i==j || i+j==r+1)
                cout<<"* ";
            else cout<<"  ";
    }
    cout << endl;
}
}