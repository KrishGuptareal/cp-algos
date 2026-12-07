#include <bits/stdc++.h>
#include <cassert>
using namespace std;
#define ll long long  
#define pb push_back
#define ff first
#define ss second
#define pii pair<int, int>
#define vi vector<int>
#define vll vector<ll>
#define vvi vector<vi>
#define vvll vector<vll>
#define all(x) (x).begin(), (x).end()
const ll MOD = 1e9+7;
const int INF = 1e9 + 1;
const ll LINF = 4e18;
const int M = 5800080;


template <typename T>
istream& operator>>(istream &in, vector<T> &v) {
    for (auto &x : v) {
        in >> x;
    }
    return in;
}

void solve(){
    int n,m;cin>>n>>m;
    vector<vector<pair<int,int>>> adj(n);
    while(m--){
        int x,y,z;cin>>x>>y>>z;
        x--;y--;
        adj[x].pb({y,z});
    }
    vll dist(n,LINF);dist[0]=0;
    priority_queue<vll,vvll,greater<vll>> pq;//{dist,node};
    pq.push({0,0});
    while(!pq.empty()){
        ll d=pq.top()[0],u=pq.top()[1];
        pq.pop();
        if(d>dist[u])continue;//outdated entry
        for(auto [v,w]:adj[u]){
            if(d+w<dist[v]){
                dist[v]=d+w;
                pq.push({dist[v],v});
            }
        }
    }   
    for(ll i:dist)cout<<i<<' ';
    cout<<endl;
}
int main(){
 ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    #ifndef ONLINE_JUDGE
    freopen("input.txt", "r", stdin);
    freopen("output.txt", "w", stdout);
    #endif
    int t=1;
    // cin>>t;
    while(t--) {
        solve();
    }

    return 0;
    
}
/*
g++ cp.cpp -o cp.exe
.\cp.exe
*/
/*
 ██████╗ ██████╗     ██╗  ██╗██████╗ ██╗███████╗██╗  ██╗
██╔═══██╗██╔══██╗    ██║ ██╔╝██╔══██╗██║██╔════╝██║  ██║
██║   ██║██████╔╝    █████╔╝ ██████╔╝██║███████╗███████║
██║   ██║██╔═══╝     ██╔═██╗ ██╔══██╗██║╚════██║██╔══██║
╚██████╔╝██║         ██║  ██╗██║  ██║██║███████║██║  ██║
 ╚═════╝ ╚═╝         ╚═╝  ╚═╝╚═╝  ╚═╝╚═╝╚══════╝╚═╝  ╚═╝
 
                O p ~ K r i S h
*/