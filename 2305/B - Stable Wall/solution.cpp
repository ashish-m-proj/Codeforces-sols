#include <bits/stdc++.h>
using namespace std;
int main(){
  int t;
  cin>>t;
  while(t--){
    int n, m, max=0, max_i=0;
    cin>>n>>m;
    string a[n];
    int b[n]={0};
    bool check=true;
    for(int i=0; i<n; i++){
      cin>>a[i];
    }
    for(int i=0; i<n; i++){
      for(int j=0; j<m; j++){
        if(a[i][j]=='#'){
          b[i]++;
        }
      }
    }
    for(int k=0; k<n; k++){
      max=b[k];
      max_i=k;
      for(int i=k+1; i<n; i++){
        if(b[i]>max){
          max=b[i];
          max_i=i;
        }
      }
      string temp;
      temp=a[k];
      a[k]=a[max_i];
      a[max_i]=temp;
      int temp_b=b[k];
      b[k]=b[max_i];
      b[max_i]=temp_b;
    }
    for(int i=1; i<n; i++){
      for(int j=0; j<m; j++){
        if(a[i][j]=='#' && a[i-1][j]=='.'){
          check=false;
        }
      }
    }
    if(check){
      cout<<"YES"<<endl;
    }
    else{
      cout<<"NO"<<endl;
    }
  }
}