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

bool kovetkezo (int k)
{
    if (v[k] < n)
    {
        v[k]++;
        return true;
    }
    return false;
}

void backtrack(int k)
{
    while (k >= 1)
    {
        bool van, jo;
        do
        {
            van = kovetkezo(k);
            jo = ellenoriz(k);
        } while (van && !jo);
        if (van)
        {
            if (k == n)
            {
                kiir(k);
            }
            else{
                    k++;
                    v[k] = 0;
            }
        }
        else
        {
            k--;
        }
    }
}

int main ()
{
    cin >> n;
    backtrack(1);
    cout << S;
}
