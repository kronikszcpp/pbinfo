#include <iostream>
using namespace std;
int n, p, v[20];

void backtrack(int k)
{
    if (k > p)
    {
        for (int i = 1; i <= p; ++i)
        {
            cout << v[i] << ' ';
        }
        cout << endl;
    }
    else
    {
        for (int i = v[k-1]+1; i <= n-p+k; ++i)
        {
            v[k] = i;
            backtrack(k+1);
        }
    }
}

int main ()
{
    cin >> n >> p;
    backtrack(1);
}
