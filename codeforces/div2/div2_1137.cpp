#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define INF 1000000000000000000LL
#define all(x) x.begin(), x.end()
#define rall(v) v.rbegin(), v.rend()
#define sort(x) sort(all(x))
#define rsort(x) sort(all(x), [](int a, int b) { return a > b; })

// A - 
int32_t main(){
    ll _{0};cin>>_;
    while(_--){
        //input-->
        ll x{0};cin>>x;


        //logic-->
        //if not a single even divisor
        if(x%2!=0){
            cout<<"Yes\n";
            continue;
        }

        //if atleast one even divisor
        ll counteven{0},countodd{0};
        while (x%2==0){
            x/=2;
            counteven++;
        }
        for(ll i{1};i<=x && i%2!=0;i++) if(x%i==0) countodd++;

        if(countodd!=counteven) cout<<"Yes\n";
        else cout<<"No\n";

        
    }
    cerr << "Time : " << 1000 * ((double)clock()) / (double)CLOCKS_PER_SEC << "ms\n";
    return 0;
}
