
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

struct Button
{
    string type;
    int a = 0, b = 0;
};

ll apply(ll x, const Button &btn)
{
    string s = to_string(x);

    if (btn.type == "append")
    {
        return x * 10 + btn.a;
    }

    if (btn.type == "multiply")
    {
        return x * btn.a;
    }

    if (btn.type == "divide")
    {
        return x / btn.a;
    }

    if (btn.type == "replace")
    {
        for (char &c : s)
        {
            if (c == '0' + btn.a)
                c = '0' + btn.b;
        }
        return stoll(s);
    }

    if (btn.type == "oct")
    {
        string octal;
        ll n = x;

        if (n == 0)
            return 0;

        while (n > 0)
        {
            octal += char('0' + n % 8);
            n /= 8;
        }

        reverse(octal.begin(), octal.end());
        return stoll(octal);
    }

    if (btn.type == "bksp")
    {
        return x / 10;
    }

    return x;
}

vector<Button> parseButtons(string line)
{
    vector<Button> buttons;
    stringstream ss(line);
    string token;

    while (ss >> token)
    {
        token = token.substr(1, token.size() - 2);

        Button btn;

        if (token == "oct")
        {
            btn.type = "oct";
        }
        else if (token == "bksp")
        {
            btn.type = "bksp";
        }
        else if (token[0] == '*')
        {
            btn.type = "multiply";
            btn.a = stoi(token.substr(1));
        }
        else if (token[0] == '/')
        {
            btn.type = "divide";
            btn.a = stoi(token.substr(1));
        }
        else if (token.find("->") != string::npos)
        {
            btn.type = "replace";
            btn.a = token[0] - '0';
            btn.b = token.back() - '0';
        }
        else
        {
            btn.type = "append";
            btn.a = stoi(token);
        }

        buttons.push_back(btn);
    }

    return buttons;
}

int main()
{
    string line;
    getline(cin, line);

    vector<Button> buttons = parseButtons(line);

    // Part 1: At most 3 button presses
    unordered_set<ll> visited = {0};
    unordered_set<ll> current = {0};

    for (int step = 0; step < 3; step++)
    {
        unordered_set<ll> next;

        for (ll x : current)
        {
            for (const Button &btn : buttons)
            {
                ll y = apply(x, btn);

                if (visited.insert(y).second)
                {
                    next.insert(y);
                }
            }
        }

        current = next;
    }

    ll part1 = 0;
    for (ll x : visited)
        part1 += x;

    // Part 2: Reach every possible 4-digit value
    visited.clear();
    queue<ll> q;

    visited.insert(0);
    q.push(0);

    while (!q.empty())
    {
        ll x = q.front();
        q.pop();

        for (const Button &btn : buttons)
        {
            ll y = apply(x, btn);

            if (y <= 9999 && visited.insert(y).second)
            {
                q.push(y);
            }
        }
    }

    ll part2 = 0;
    for (ll x : visited)
        part2 += x;

    cout << "Part 1: " << part1 << '\n';
    cout << "Part 2: " << part2 << '\n';

    return 0;
}
