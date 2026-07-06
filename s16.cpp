#include<iostream>
#include<numeric>
using namespace std;

int main()
{
    int n;
    cout << "Enter The Value of N : ";
    cin >> n;
    int arr[n];

    cout << "Enter Elements : ";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int sum, min;
    int index, size;

    min = -1;
    for (int i = 0; i < n; i++)
    {
        index = i;
        size = 1;
        sum = 0;

        while ((index + size) <= n)
        {
            sum += accumulate(arr + index, arr + size + index, 0);
            index += size;
            size++;
        }

        if (sum > min)
        {
            min = sum;
        }
    }

    cout << "Special Sum =  " << min << endl;
    return 0;
}