#include <bits/stdc++.h>
using namespace std;

#define endl '\n'
using ll = long long int;
#define ff(i, a, b) for (int i = a; i < b; i++)
#define basic                  \
    ll n;                      \
    cin >> n;                  \
    vector<ll> v(n);           \
    for (ll i = 0; i < n; i++) \
    cin >> v[i];

void seemanto()
{
    basic;

    ll total = 0;
    ff(i, 0, n - 1)
        total += abs(v[i] - v[i + 1]);

    // case 1: 1st element skip
    ll first = abs(v[0] - v[1]);

    // case 2: last element skip
    ll last = abs(v[n - 2] - v[n - 1]);

    // case 3: middle element skip
    ll mid = 0;
    ff(i, 1, n - 1)
        mid = max(mid, abs(v[i - 1] - v[i]) + abs(v[i] - v[i + 1]) - abs(v[i - 1] - v[i + 1]));

    ll ans = total - max({first, mid, last});
    cout << ans << endl;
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