#include <bits/stdc++.h>
using namespace std;

#define endl '\n'
using ll = long long int;
#define ff(i, a, b) for (int i = a; i < b; i++)
#define basic                   \
    int n;                      \
    cin >> n;                   \
    int a[n];                   \
    for (int i = 0; i < n; i++) \
    cin >> a[i]

void seemanto()
{
    int k, x;
    cin >> k >> x;
    cout << k * x + 1 << endl;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;

    while (t--)
        seemanto();
    return 0;
}

// approach: just show output and brute force