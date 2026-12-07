#include <iostream>
#include <cmath>
using namespace std;

int n, v[100] = {0}, S = 0;

void kiir(int k)
{
    for (int i = 1; i <= k; ++i)
    {
        int x;
        x = v[i];
        for (int j = 1; j <= k; ++j)
        {
            if (j == x)
            {
                cout << "K" << ' ';
            }
            else
            {
                cout << '.' << ' ';
            }
        }
        cout << endl;
    }
    cout << endl << endl;
    ++S;
}

bool ellenoriz (int k)
{
    for (int i = 1; i < k; ++i)
    {
        if (v[k] == v[i] || abs(v[k] - v[i]) == k - i)
        {
            return false;
        }
    }
    return true;
}

void backtrack(int k)
{
    if (k > n)
    {
        kiir(k-1);
    }
    else
    {
        for (int i = 1; i <= n; ++i)
        {
            v[k] = i;
            if (ellenoriz(k))
            {
                //v[k + 1] = 0;
                backtrack(k + 1);
            }
        }
    }
}

int main ()
{
    cin >> n;
    backtrack(1);
    cout << S;
}
