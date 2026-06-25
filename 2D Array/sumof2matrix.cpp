#include <iostream>
using namespace std;
int main()
{
    int m;
    cout << "enter no of rows=";
    cin >> m;
    int n;
    cout << "enter no of column=";
    cin >> n;
    int arr[m][n];
    cout << "elements of matrix1=";
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> arr[i][j];
        }
    }
    int brr[m][n];
    cout << "elements of matrix2=";
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> brr[i][j];
        }
    }
    int res[m][n];
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            res[i][j] = (arr[i][j] + brr[i][j]);
        }
    }
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << res[i][j] << " ";
        }
        cout << endl;
    }
}