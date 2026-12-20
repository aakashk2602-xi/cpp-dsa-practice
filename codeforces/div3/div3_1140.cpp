#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
#define INF 1000000000000000000LL
#define all(x) x.begin(), x.end()
#define rall(v) v.rbegin(), v.rend()
#define sort(x) sort(all(x))
#define rsort(x) sort(all(x), [](int a, int b) { return a > b; })

// A 
/*int32_t main(){
    ll _{0};cin>>_;
    while(_--){
        ll n{0};cin>>n;
        vector<ll>v(n,0);
        for(ll i{0};i<n;i++) cin>> v[i];

        vector<ll> blue={2 ,5,8,11,14};
        vector<ll> ans;

        for(auto i: v){
            if(i!=2 && i!=5 && i!=8 && i!=11 && i!=14){
                ans.push_back(i);
            }
        }
        sort(ans);
        if(ans.size()==0) cout<<-1<<"\n";
        else cout<<ans[0]<<"\n";
        
    }
    cerr << "Time : " << 1000 * ((double)clock()) / (double)CLOCKS_PER_SEC << "ms\n";
    return 0;
}*/

// B
/*int32_t main(){
    ll _{0};cin>>_;
    while(_--){
        ll n{0};cin>>n;
        ll x;
        map<ll,ll,greater<ll>> mpp;
        for(ll i{0};i<n;i++){
            cin>>x;
            mpp[x]=i;
        }
        ll ans{0};
        ll prev{0};
        for(auto& [box, ind]:mpp){
            ans+=abs(ind-prev);
            prev=ind;
        }
        cout<<ans<<"\n";
 
        
        
    }
    cerr << "Time : " << 1000 * ((double)clock()) / (double)CLOCKS_PER_SEC << "ms\n";
    return 0;
}*/

// C
/*int32_t main(){
    ll _{0};cin>>_;
    while(_--){
        ll n{0},x{0};cin>>n>>x;
        vector<ll>v(n,0);
        for(ll i{0};i<n;i++) cin>>v[i];
 
        ll flag{0};
        string ans="-";
        
        for(ll i{1};i<n;i++){
            if(v[i]<v[i-1]){
                ll s = v[i]+x;
                ll p = v[i]*x;
                if(min(s,p)>=v[i-1]){
                    if(p<s) ans+="*";
                    else ans+="+";
                    v[i]=min(s,p);
                }else if(max(s,p)){
                    if(p<s) ans+="+";
                    else ans+="*";
                    v[i]=max(s,p);
                }else{
                    flag=1;             // not possible
                }
            }else{
                ans+="-";           // koi change nhi
            }
        }
 
        if(flag || !(is_sorted(all(v)))) cout<<"-1\n";
        else cout<<ans<<"\n";
 
 
        
    }
    cerr << "Time : " << 1000 * ((double)clock()) / (double)CLOCKS_PER_SEC << "ms\n";
    return 0;
}*/

// D
/*int32_t main(){
    ll _{0};cin>>_;
    while(_--){
        ll n{0};cin>>n;
        string s;cin>>s;
 
        ll ans{0};
        ll prev{0};
        ll part{0};
        for(ll i{1};i<n;i++){
            if((s[i-1]=='L' or s[i-1]=='R') && (s[i]=='U' or s[i]=='D')){
                ans+=part;
                part=0;
                prev=i;
            }else if((s[i-1]=='U' or s[i-1]=='D') && (s[i]=='L' or s[i]=='R')){
                ans+=part;
                part=0;
                prev=i;
            }else if(s[i]!=s[i-1]){
                part+=(i-prev);
            }
        }
        ans+=part;
 
        cout<<ans<<"\n";
    }
    cerr << "Time : " << 1000 * ((double)clock()) / (double)CLOCKS_PER_SEC << "ms\n";
    return 0;
}*/
