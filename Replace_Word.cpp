#include <bits/stdc++.h>
using namespace std;

int main()
{
    int T;
    cin >> T;

    while (T--)
    {
        string S, X;
        cin >> S >> X;

        int n = S.size();
        int m = X.size();

        for (int i = 0; i < n; i++)
        {
            bool match = true;

            if (i + m <= n)
            {
                for (int j = 0; j < m; j++)
                {
                    if (S[i + j] != X[j])
                    {
                        match = false;
                        break;
                    }
                }
            }
            else
            {
                match = false;
            }

            if (match)
            {
                cout << "#";
                i += m - 1;
            }
            else
            {
                cout << S[i];
            }
        }

        cout << endl;
    }

    return 0;
}
