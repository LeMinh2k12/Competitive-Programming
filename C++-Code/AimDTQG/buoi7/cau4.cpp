#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef unsigned long long ull;
const ll MOD=1e9+7;
const int MX=5e5+5;

ll fc[MX],iv[MX];
ll pw(ll b,ll e){ll r=1;for(b%=MOD;e;e>>=1,b=b*b%MOD)if(e&1)r=r*b%MOD;return r;}
void pre(){fc[0]=1;for(int i=1;i<MX;i++)fc[i]=fc[i-1]*i%MOD;iv[MX-1]=pw(fc[MX-1],MOD-2);for(int i=MX-2;i>=0;i--)iv[i]=iv[i+1]*(i+1)%MOD;}
ll C(int n,int k){if(k<0||k>n||n<0)return 0;return fc[n]%MOD*iv[k]%MOD*iv[n-k]%MOD;}

int spf[MX]; 
void buildSPF(){
    iota(spf,spf+MX,0);
    for(int i=2;(ll)i*i<MX;i++)if(spf[i]==i)for(int j=i*i;j<MX;j+=i)if(spf[j]==j)spf[j]=i;
}

ll mulmod(ll a,ll b,ll m){return(__int128)a*b%m;}
bool millerRabin(ll n,ll a){
    if(n%a==0)return n==a;
    ll d=n-1;int r=0;while(d%2==0){d/=2;r++;}
    ll x=1;for(ll t=a%n,e=d;e;e>>=1,t=mulmod(t,t,n))if(e&1)x=mulmod(x,t,n);
    if(x==1||x==n-1)return true;
    for(int i=0;i<r-1;i++){x=mulmod(x,x,n);if(x==n-1)return true;}return false;
}
bool isPrime(ll n){
    if(n<2)return false;
    if(n<MX)return spf[n]==n;
    for(ll a:{2,3,5,7,11,13,17,19,23,29,31,37})if(!millerRabin(n,a))return false;return true;
}
ll pollardRho(ll n){
    if(n%2==0)return 2;
    static mt19937_64 rng(42);
    while(true){
        ll x=rng()%(n-2)+2,y=x,c=rng()%(n-1)+1,d=1;
        while(d==1){x=(mulmod(x,x,n)+c)%n;y=(mulmod(y,y,n)+c)%n;y=(mulmod(y,y,n)+c)%n;d=__gcd(abs(x-y),n);}
        if(d!=n)return d;
    }
}
void factorize(ll n,map<ll,int>&f){
    if(n<=1)return;
    if(n<MX){while(n>1){f[spf[n]]++;n/=spf[n];}return;}
    if(isPrime(n)){f[n]++;return;}
    ll d=n;while(d==n)d=pollardRho(n);
    factorize(d,f);factorize(n/d,f);
}
void enumDivs(vector<pair<ll,int>>&facs,int idx,ll cur,vector<ll>&divs){
    if(idx==(int)facs.size()){divs.push_back(cur);return;}
    ll p=facs[idx].first;int e=facs[idx].second;
    for(int i=0;i<=e;i++,cur*=p)enumDivs(facs,idx+1,cur,divs);
}

int n;ll a[MX];
unordered_map<ll,vector<int>> cands;
unordered_map<ll,ll> dp;
inline ll ek(int lo,int hi){return(ll)lo*MX+hi;}
ll go(int lo,int hi){if(lo>hi)return 1;auto it=dp.find(ek(lo,hi));return it==dp.end()?0:it->second;}

void solve_all(int LO,int HI){
    vector<pair<int,int>> segs;
    unordered_set<ll> seen;seen.reserve(1<<20);
    stack<pair<int,int>> stk;stk.push({LO,HI});
    while(!stk.empty()){
        auto[lo,hi]=stk.top();stk.pop();
        if(lo>hi)continue;
        ll k=ek(lo,hi);
        if(!seen.insert(k).second)continue;
        segs.push_back({lo,hi});
        auto it=cands.find(k);
        if(it==cands.end())continue;
        for(int i:it->second){stk.push({lo,i-1});stk.push({i+1,hi});}
    }
    sort(segs.begin(),segs.end(),[](auto&x,auto&y){return(x.second-x.first)<(y.second-y.first);});
    for(auto[lo,hi]:segs){
        int len=hi-lo+1;ll res=0;
        auto it=cands.find(ek(lo,hi));
        if(it!=cands.end())for(int i:it->second){
            int L=i-lo+1;
            res=(res+C(len-1,L-1)*go(lo,i-1)%MOD*go(i+1,hi))%MOD;
        }
        dp[ek(lo,hi)]=res;
    }
}

int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);
    pre();buildSPF();
    int t;cin>>t;
    while(t--){
        cin>>n;
        for(int i=1;i<=n;i++)cin>>a[i];
        cands.clear();dp.clear();
        bool bad=false;
        for(int i=1;i<=n&&!bad;i++){
            ll ai=a[i];
            if(ai>(ll)i*(n-i+1)){bad=true;break;}
            map<ll,int>fm;factorize(ai,fm);
            vector<pair<ll,int>>fv(fm.begin(),fm.end());
            vector<ll>divs;enumDivs(fv,0,1,divs);
            for(ll L:divs){
                if(L<1||L>(ll)i)continue;
                ll R=ai/L;
                if(R<1||R>(ll)(n-i+1))continue;
                int lo=i-(int)L+1,hi=i+(int)R-1;
                cands[ek(lo,hi)].push_back(i);
            }
        }
        if(bad){cout<<0<<"\n";continue;}
        solve_all(1,n);
        cout<<go(1,n)<<"\n";
    }
}