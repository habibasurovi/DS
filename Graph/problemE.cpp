#include<iostream>
using namespace std;

int main()
{
    int n, k;
    cin >> n >> k;

    if(k == 0)
    {
        cout << n;
        return 0;
    }
    int notes = n / k + n % k;
    cout << notes;
}
