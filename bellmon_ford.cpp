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
/*
   ps:
    find the largest weight path from 1->n
    if positive wt cycle is there print -1
    approach do bellmon ford
    after that do bfs on rev graph from n see where can we reach after that see if the reachable is getting changed if yes we are kinda cooked

assumption :
    n is reachable from 1 for sure
*/
/*-----------------------solution starts here--------------*/

void solve(){
    // dist[x][y]=min dist from x to y
    int n,m;cin>>n>>m;
    vector<vi> edges(m,vi(3));
    vvi rev(n);
    for(int i=0;i<m;i++){
        cin>>edges[i][0]>>edges[i][1]>>edges[i][2];
        edges[i][0]--;edges[i][1]--;
        rev[edges[i][1]].pb(edges[i][0]);
    }
    vll dist(n,-LINF);
    dist[0]=0;
    for(int i=1;i<n;i++){
        bool changed=false;
        for(vi &x:edges){
            int u=x[0],v=x[1],w=x[2];
            if(dist[u]!=-LINF&& dist[u]+w>dist[v]){
                dist[v]=dist[u]+w;
                changed=true;
            }
        }
        if(!changed)break;
    }
    //we need to check if reachable node from n are fucking up or not
    vector<bool> vis(n,false);
    queue<int> q;
    q.push(n-1);
    vis[n-1]=true;
    while(!q.empty()){
        int u=q.front();
        q.pop();
        for(int i:rev[u]){
            if(!vis[i]){
                vis[i]=1;
                q.push(i);
            }
        }
    }

    bool changed=false;
    for(vi &x:edges){
        int u=x[0],v=x[1],w=x[2];
        if(dist[u]!=-LINF&& dist[u]+w>dist[v]){
            dist[v]=dist[u]+w;
            if(vis[v])changed=true;
        }
    }
    if(changed)cout<<-1<<endl;
    else cout<<dist[n-1]<<endl;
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