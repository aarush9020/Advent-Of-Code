#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;
    int n = s.size();

    int countr = 0;
    int counto = 0;
    int county = 0;
    int countg = 0;
    int countb = 0;
    int countv = 0;

    vector<int> v(n + 1);

    for (int i = 0; i < n; i++)
    {
        if (s[i] == 'r')
        {
            countr++;
        }
        if (s[i] == 'o')
        {
            counto++;
        }
        if (s[i] == 'y')
        {
            county++;
        }
        if (s[i] == 'g')
        {
            countg++;
        }
        if (s[i] == 'b')
        {
            countb++;
        }
        if (s[i] == 'v')
        {
            countv++;
        }
    }
    long long sum = (countr + 1) * 6 + (counto - 1) * 6 + (county - 1) * 6 + (countg - 1) * 6 + (countb - 1) * 6 + (countv - 1) * 6 + 25;

    cout << sum << endl;
    cout << countb << endl;
    cout << counto << endl;
    cout << countr << endl;
    cout << countv << endl;
    cout << county << endl;
    cout << countg << endl;
}