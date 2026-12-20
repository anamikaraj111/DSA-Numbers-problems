// decimal to binary
#include <iostream>
using namespace std;
int main()
{
    int n;
    int pow = 1; // 10 to the power 0
    cin >> n;
    int ans = 0; // binary number
    while (n > 0)
    {
        int remainder = n % 2;
        ans = ans + (remainder * pow);
        pow = pow * 10;
        n= n/2;
    }
    cout<<ans<<" ";
}