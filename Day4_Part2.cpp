#include <bits/stdc++.h>
using namespace std;

int main()
{
    int a = 4001;
    string l;
    while (a--)
    {
        string s;
        cin >> s;
        l += s;
    }

    long long total = 0;
    int n = l.size();

    for (int k = 1; k <= n; k++)
    {

        map<int, char> mp;
        bool valid = true;

        for (int i = 0; i < n; i++)
        {

            int slot = i % k;
            if (l[i] == '?')
            {
                continue;
            }

            if (mp.find(slot) == mp.end())
            {
                mp[slot] = l[i];
            }

            else if (mp[slot] != l[i])
            {
                valid = false;
                break;
            }
        }

        if (valid)
        {
            total += k;
            break;
        }
    }

    cout << total << endl;

    return 0;
}