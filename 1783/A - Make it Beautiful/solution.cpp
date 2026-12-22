#include <bits/stdc++.h>
using namespace std;
int main(){
  int t;
  cin>>t;
  while(t--){
    int n, sim=-1, temp;
    cin>>n;
    int a[n];
    for(int i=0; i<n; i++){
      cin>>a[i];
    }
    sort(a, a+n, greater<int>());
    for(int i=1; i<n; i++){
      if(a[i]!=a[0]){
        sim=i;
        break;
      }
    }
    if(sim!=-1){
      temp=a[1];
      a[1]=a[sim];
      a[sim]=temp;
    }
    if(sim==-1){
      cout<<"NO"<<endl;
    }
    else{
      cout<<"YES"<<endl;
      for(int i=0; i<n; i++){
        cout<<a[i]<<" ";
      }
      cout<<endl;
    }
  }
}