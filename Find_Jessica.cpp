#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    getline(cin, s);

    stringstream ss(s);
    string word;

    bool is_Jessica = false;

    while (ss >> word)
    {
        if (word == "Jessica")
        {
            is_Jessica = true;
        }
    }
    is_Jessica == true ? cout << "YES" : cout << "NO";

    return 0;
}