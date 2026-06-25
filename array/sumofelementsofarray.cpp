#include <iostream>
using namespace std;
int main()
{
    int n, sum = 0;
    cout << "enter n=";
    cin >> n;
    int arr[n];
    cout << "elements of array=";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
        sum += arr[i];
    }
    cout << sum;
}
