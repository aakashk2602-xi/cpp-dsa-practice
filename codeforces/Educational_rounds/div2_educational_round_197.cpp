#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define INF 1000000000000000000LL
#define all(x) x.begin(), x.end()
#define rall(v) v.rbegin(), v.rend()
#define sort(x) sort(all(x))
#define rsort(x) sort(all(x), [](int a, int b) { return a > b; })

// A - 
/*int32_t main(){
    ll _{0};cin>>_;
    while(_--){
        //input-->
        ll n{0};cin>>n;
        string s;cin>>s;

        //map-->
        set<string> ans_set;
        string copyS=s;
        ll count{0};
        for(size_t i{0};i<n;i++){
            if(s[i]==s[i+1]){
                    copyS.erase(i,1);
                    ans_set.insert(copyS);
            }
            copyS=s;
        }

        cout<<ans_set.size()<<"\n";
    }
    cerr << "Time : " << 1000 * ((double)clock()) / (double)CLOCKS_PER_SEC << "ms\n";
    return 0;
}*/