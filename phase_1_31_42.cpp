#include <bits/stdc++.h>
#define ll long long int
using namespace std;
int main()
{
    int a, b, c;
    while (1)
    {
        cin >> a >> b >> c;
        if ((a == 0) && (b == 0) && (c == 0))
            break;
        int diff_1 = b - a, diff_2 = c - b;
        if (diff_1 == diff_2)
            cout << "AP " << c + diff_2 << '\n';
        else
            cout << "GP " << c * (b / a) << '\n';
    }
    return 0;
}