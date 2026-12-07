#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define INF 1000000000000000000LL
#define all(x) x.begin(), x.end()
#define rall(v) v.rbegin(), v.rend()
#define sort(x) sort(all(x))
#define rsort(x) sort(all(x), [](int a, int b) { return a > b; })

// A - Domino String
/*int32_t main(){
    ll _{0};cin>>_;
    while(_--){
        int32_t n{0};cin>>n;
        string s; cin>>s;
        for(int32_t i{int32_t(s.size())-2};i>=0;i--){
            if(s[i]!=s[i+1]){ i=int32_t(s.size())-2;s.erase(i+1,1); }
        }
 
        cout<<s.size()<<"\n";    
    }
    cerr << "Time : " << 1000 * ((double)clock()) / (double)CLOCKS_PER_SEC << "ms\n";
    return 0;
}*/

// B - Koshary
/*int32_t main(){
    ll _{0};cin>>_;
    while(_--){
        //input-->
        ll x{0},k{0}; cin>>x>>k;
 
 
        //logic-->
        ll mini=3*(k/2)+1*(k%2);
        ll maxi=5*(k/2)+3*(k%2);
        
        if(x>=mini and x<=maxi) cout<<"Yes\n";
        else cout<<"No\n";
 
        
        
        
        //output-->
 
    }
    cerr << "Time : " << 1000 * ((double)clock()) / (double)CLOCKS_PER_SEC << "ms\n";
    return 0;
}*/