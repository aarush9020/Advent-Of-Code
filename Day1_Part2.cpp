
#include <bits/stdc++.h>
using namespace std;

int main()
{
    deque<pair<int, int>> v(2022);

    for (int i = 0; i < 2022; i++)
    {
        v[i].second = i;

        int n;
        cin >> n;

        v[n].first++;
    }

    sort(v.begin(), v.end());

    while (!v.empty() && v.front().first == 0)
    {
        v.pop_front();
    }

    long long ans = 1LL * v[0].second * v[1].second * v[2].second;

    cout << ans << endl;

    return 0;
}
