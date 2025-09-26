#include <iostream>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int S=1.0;
    int i=1;
    while(i<=n)
    {
        S=i+1.0/S;
        i=i+2;
    }
    cout<<S;
    return 0;
}