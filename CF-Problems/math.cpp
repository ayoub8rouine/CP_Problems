#include<bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;

#define endl "\n"
#define ll long long
const ll mod = 1e18;
using namespace __gnu_pbds;
template <class T> using ordered_set = tree<T, null_type,
less<T>, rb_tree_tag, tree_order_statistics_node_update>;



#define liquidfart ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);cout<<std::setiosflags(std::ios::fixed)<<std::setprecision(15);
#define endl "\n"
#define rep(i, l, r) for(int i = l; i < r; i ++)
const int MOD = 1000000007;
const int MAXN = 200005;
 
// ll fact[MAXN], invFact[MAXN];
 
ll power(ll base, ll exp) {
    ll result = 1;
    while (exp > 0) {
        if (exp % 2 == 1) {
            result = (result * base) % mod;
        }
        base = (base * base) % mod;
        exp /= 2;
    }
    return result;
}
 
// void precompute_factorials() {
//     fact[0] = 1;
//     for (int i = 1; i < MAXN; i++) {
//         fact[i] = fact[i-1] * i % MOD;
//     }
//     invFact[MAXN-1] = power(fact[MAXN-1], MOD-2, MOD);
//     for (int i = MAXN-2; i >= 0; i--) {
//         invFact[i] = invFact[i+1] * (i+1) % MOD;
//     }
// }
 
// ll bc(int n, int k) {
//     if (k > n || k < 0) return 0;
//     return fact[n]*invFact[k]%MOD*invFact[n-k] % MOD;
// }

ll maxa(ll a, ll b){
    if(a>=b){
        return a;
    }
    else{
        return b;
    }
}
ll mini(ll a, ll b){
    if(a<=b){
        return a;
    }
    else{
        return b;
    }
   
}
ll lcm(ll a, ll b) {
    if (a == 0 || b == 0) return 0;  
    return abs(a * b) / (ll)__gcd(a, b);
}
void divisors(vector<vector<int>> &v, int n){
    for(int i=1;i<(n)+1;i++){
        for(int j=i;j<n+1;j+=i){
            v[j].push_back(i);
        }
    }
}
 
    void sieve(vector<int> &prim,int N)
      {
    for(int i=2;i<N;i++){
    {
        if(prim[i])
        {
            for(int j=2;j*i<N;j++)prim[i*j]=false;
        }
          }
      }}

ll sumoo(ll n){
    ll sum1=0;
    while(n!=0){
        sum1+=n%10;
        n=n/10;
    }
    return sum1;
}
int XOR(int n)
{
  if (n%4==0)
    return n;
  if (n%4==1)
    return 1;
  if (n%4==2)
    return n+1;
  return 0;
}


ll modPow(ll base, ll exp, ll mod) {
    ll result = 1;
    while (exp > 0) {
        if (exp % 2 == 1) {
            result = (result * base) % mod;
        }
        base = (base * base) % mod;
        exp /= 2;
    }
  
}

bool dfs(int p,vector<int> &visited,vector<vector<int>>&neig){
    if(!visited[p]){
        visited[p]=true;
        for(int i=0;i<neig[p].size();i++){
            if(visited[neig[p][i]]==0) dfs(neig[p][i],visited,neig);
        }
    }
    return true;
}
int lcs(string &s1, string &s2, int m, int n, vector<vector<int>> &memo) {
    if (m == 0 || n == 0)
        return 0;
    if (memo[m][n]!=-1)
        return memo[m][n];
    if (s1[m-1]==s2[n-1])
        return memo[m][n]=1+lcs(s1,s2,m-1,n-1,memo);
    return memo[m][n]=max(lcs(s1,s2,m,n-1,memo),lcs(s1,s2,m-1,n,memo));
}





int main() {
    liquidfart;
    int t;
    t=1;
    cin>>t;
    int p=t;
    while(t--){
         int n;cin>>n;
         int m;cin>>m;
         int a[n];int b[m];
         for(int i=0;i<n;i++){cin>>a[i];}
         for( int i=0;i<m;i++){cin>>b[i];}
         

         
        
       
        
      
       }    
    return 0;
}