#include <bits/stdc++.h>
using namespace std;
int main(){
  int t;
  cin>>t;
  while(t--){
    int n, cnt=0, sol=0, temp=0;
    cin>>n;
    int a[n];
    for(int i=0; i<n; i++){
      cin>>a[i];
      if(a[i]==2){
        cnt++;
      }
    }
    if(cnt%2==0 && cnt>0){
      for(int i=0; 1; i++){
        if(sol==cnt/2){
          break;
        }
        else if(a[i]==2){
          sol++;
        }
        temp=i;
      }  
      cout<<temp+1<<endl;
    }
    else if(cnt==0){
      cout<<1<<endl;
    }
    else{
      cout<<-1<<endl;
    }
  }
}