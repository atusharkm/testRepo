#include <bits/stdc++.h>
using namespace std;
#define int long long
#define MOD 1000000007

// int n;

void solve()
{
    int n;
    cin >> n;

    vector<int> v(n);

    for(int i=0; i<n; i++)
    {
        cin>>v[i];
    }

    sort(v.begin(), v.end());
	
    cout<<v[0]<<"\n";
    return;
}

signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    int t = 1;
    //cin >> t;

    while (t--)
    {
        solve();
    }

    return 0;
}
