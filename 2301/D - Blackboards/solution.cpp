#include <bits/stdc++.h>
using namespace std;
 
int main(){
    int t;
    cin>>t;
    while(t--){
        int n, m;
        cin>>n>>m;
        long long int a[n], b[m], pa[n+1]={0}, pb[m+1]={0};
        pa[0]=0;
        pb[0]=0;
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        for(int i=0;i<m;i++){
            cin>>b[i];
        }
        sort(a, a+n, greater<long long>());
        sort(b, b+m, greater<long long>());
        for(int i=0; i<n; i++){
            pa[i+1]=pa[i]+a[i];
        }
        for(int i=0; i<m; i++){
            pb[i+1]=pb[i]+b[i];
        }
        long long mn=LLONG_MIN;
        for(int i=1;i<=min(n,m);i++){
            long long sum=2*(pa[i]+pb[i]);
            mn=max(mn,sum-a[i-1]);
            mn=max(mn,sum-b[i-1]);
            if(i<n){
                mn=max(mn,sum+a[i]);
            }
            if(i<m){
                mn=max(mn,sum+b[i]);
            }
        }
        cout<<mn<<endl;
    }
}