#include <bits/stdc++.h>
using namespace std;
int main() 
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;
        map<int, int> mp;
        for(int i=0; i<n; i++)
        {
            int x;
            cin >> x;
            mp[x]++;
        }
        int ans = 0;
        for(auto &p : mp)
        {
            int num = p.first;
            int cnt = p.second;
            if(mp.find(num-1) == mp.end())
            {
                ans += cnt;
            }
            else if(cnt > mp[num-1])
            {
                ans += cnt-mp[num-1];
            }
        }
        cout << ans << endl;
    }
    return 0;
}