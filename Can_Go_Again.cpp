// complexity O(VE)
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vi vector<int>
#define vll vector<long long>
#define read(v) for(auto &x:v)cin>>x;
#define print(v) for(auto c:v)cout<<c<<" "; cout<<endl;
#define yes cout<<"YES\n"
#define no cout<<"NO\n"
#define endl "\n"

ll dis[1005];

class Edge{
    public:
    int a,b;
    long long c;
    Edge(int a, int b, long long c){
        this->a = a;
        this->b = b;
        this->c = c;
    }
};


vector<Edge> edge_list;

bool bellman_ford(int n){
     for(int i =0; i< n-1; i++){
        bool change = false;
        for(auto &ed: edge_list){
        int a,b;
        long long c;
        a = ed.a;
        b = ed.b;
        c = ed.c;

        if(dis[a]!=LONG_LONG_MAX && dis[a]+c < dis[b]) {
                 dis[b] = dis[a]+ c;
                change = true;
            }
        }
           if(!change) break;
    }

    bool cycle = false;
    for(auto &ed: edge_list){
        int a,b;
        ll c;
        a = ed.a;
        b = ed.b;
        c = ed.c;

        if(dis[a]!=LONG_LONG_MAX && dis[a]+c < dis[b]) {
                 cycle = true;
                break;
            }
        }
    return cycle;
}
int main()
{
    // coded_by_@mikail_munshi
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);
     
    int n,e;
    cin>>n>>e;

    while (e--)
    {
        int a,b;
        ll c;
        cin>>a>>b>>c;
        edge_list.push_back(Edge(a,b,c));
    }

    int s;
    cin>>s;

    for(int i=1; i<=n; i++) dis[i] = LONG_LONG_MAX;
    dis[s] = 0;

    bool cycle = bellman_ford(n);

    if(cycle){
        cout<<"Negative Cycle Detected"<<endl;
     }

    else {
        int t;
        cin>>t;
        while (t--)
        {
            int d;
             cin>>d;
            if(dis[d] == LONG_LONG_MAX) cout<<"Not Possible"<<endl;
            else cout<<dis[d]<<endl;
        }
    }
   
    return 0;
}