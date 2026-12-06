#include <iostream>
#include <vector>
#include <math.h>
#include <bits/stdc++.h>

using namespace std;
int main()
{
    vector<string> grid;

    string s;
    while (cin >> s)
    {
        grid.push_back(s);
    }

    vector<pair<int, int>> trees;

    for (int i = 0; i < grid.size(); i++)
    {
        for (int j = 0; j < grid[i].size(); j++)
        {
            if (grid[i][j] == '#')
            {
                trees.push_back({i, j});
            }
        }
    }

    set<pair<int, int>> st;

    for (int i = 0; i < trees.size(); i++)
    {
        st.insert(trees[i]);
    }
    int count = 0;

    for (int i = 0; i < trees.size(); i++)
    {
        for (int j = i + 1; j < trees.size(); j++)
        {

            int r1 = trees[i].first;
            int c1 = trees[i].second;

            int r2 = trees[j].first;
            int c2 = trees[j].second;

            if (r1 != r2 || c2 <= c1)
                continue;

            int d = c2 - c1;

            pair<int, int> p3 = {r1 + d, c1};
            pair<int, int> p4 = {r1 + d, c2};

            if (st.find(p3) != st.end() &&
                st.find(p4) != st.end())
            {
                count++;
            }
        }
    }

    cout << count << endl;

    return 0;
}