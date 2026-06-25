#include <iostream>
using namespace std;
int main()
{
    int m;
    cout << "enter no of rows/column=";
    cin >> m;
    int arr[m][m];
    cout << "enter elements of matrix=";
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cin >> arr[i][j];
        }
    }
    cout << endl;
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cout<<arr[i][j]<<" ";
        }
         cout << endl;
    }
    cout << endl;
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < m; j++)
        {
          if(i<j){
            int temp=arr[i][j];
            arr[i][j]=arr[j][i];
            arr[j][i]=temp;
          }
        }
    }
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < m/2; j++)
        {
            int rot=arr[i][j];
            arr[i][j]=arr[i][m-1-j];
            arr[i][m-1-j]=rot;
        }   
    }
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < m; j++)
        {
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }
}