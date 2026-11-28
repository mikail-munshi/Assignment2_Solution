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

int main()
{
    // coded_by_@mikail_munshi
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr), cout.tie(nullptr);

    int t;
    cin>>t;
    while (t--)
    {
        int n;
         cin>>n;
        vll h(n);
        read(h);

        int first = -1, second = -1;
        for(int i=0; i<n; i++){
            
            if(first == -1 || h[i] > h[first]){
                 second = first;
                first = i;
            }
            else if(second == -1 || h[i] > h[second]){
                second = i;
            }
        }

         cout<<min(first, second)<<" "<<max(first, second)<<endl;
    }

    return 0;
}