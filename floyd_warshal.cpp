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
    // dist[x][y]=min dist from x to y
    int n,m,q;cin>>n>>m>>q;
    vector<vector<ll>> dist(n, vector<ll>(n, LINF));
    for(int i=0;i<n;i++)dist[i][i]=0;
    while(m--){
        int a,b;cin>>a>>b;
        ll c;cin>>c;a--;b--;
        dist[a][b] = min(dist[a][b], c);
        dist[b][a] = min(dist[b][a], c);
    }
    for (int k = 0; k <n; k++) {
        for (int i = 0; i <n; i++) {
            for (int j = 0; j <n; j++) {
                if (dist[i][k] != INF && dist[k][j] != INF) {
                    dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j]);
                }
            }
        }
    }
    while(q--){
        int a,b;cin>>a>>b;
        a--;b--;
        cout<<(dist[a][b]==LINF?-1:dist[a][b])<<endl;
    }
}
int main(){
 ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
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