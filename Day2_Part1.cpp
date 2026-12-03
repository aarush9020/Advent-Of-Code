#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;
    int n = s.size();

    vector<int> v(n + 1);

    for (int i = 0; i < n; i++)
    {
        if (s[i] == 'r')
        {
            v[i] = 0;
        }
        if (s[i] == 'o')
        {
            v[i] = 1;
        }
        if (s[i] == 'y')
        {
            v[i] = 2;
        }
        if (s[i] == 'g')
        {
            v[i] = 3;
        }
        if (s[i] == 'b')
        {
            v[i] = 4;
        }
        if (s[i] == 'v')
        {
            v[i] = 5;
        }
    }
    long long sum = 0;

    for (int i = 0; i < n - 1; i++)
    {
        if (v[i] > v[i + 1])
        {
            sum = sum + 6 - v[i] + v[i + 1];
        }
        else if (v[i] == v[i + 1])
        {
            sum = sum + 6;
        }
        else if (v[i] < v[i + 1])
        {
            sum = sum + v[i + 1] - v[i];
        }
    }

    cout << sum << endl;
}