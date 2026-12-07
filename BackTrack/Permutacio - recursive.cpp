#include <iostream>
#include <cmath>
using namespace std;

int n, v[100] = {0};

void kiir(int k)
{
    for (int i = 1; i <= k; ++i)
    {
        cout << v[i];
    }
    cout << endl;
}

bool ellenorzes (int k)
{
    for (int i = 1; i < k; ++i)
    {
        if (v[i] == v[k])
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
        return;
    }
    else
    {
        for (int i = 1; i <= n; ++i)
        {
            v[k] = i;
            if (ellenorzes(k))
            {
                backtrack(k+1);
            }
        }
    }
}

int main ()
{
    cin >> n;
    backtrack(1);
}
