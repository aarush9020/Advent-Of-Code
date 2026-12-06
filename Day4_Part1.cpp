#include <bits/stdc++.h>
using namespace std;

int main()
{
    int a = 4001;
    long long total = 0;
    while (a--)
    {
        string s;
        cin >> s;
        int n = s.size();

        for (int k = 1; k <= n; k++)
        {

            map<int, char> mp;
            bool valid = true;

            for (int i = 0; i < n; i++)
            {

                int slot = i % k;
                if (s[i] == '?')
                {
                    continue;
                }

                if (mp.find(slot) == mp.end())
                {
                    mp[slot] = s[i];
                }

                else if (mp[slot] != s[i])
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
    }

    cout << total << endl;

    return 0;
}