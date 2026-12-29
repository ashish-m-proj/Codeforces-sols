#include <bits/stdc++.h>
using namespace std;
int main(){
	int t;
	cin>>t;
	while(t--){
		int n, cnt=0;
		cin>>n;
		int a[n];
		bool check=true;
		for(int i=0; i<n; i++){
			cin>>a[i];
		}
		if(n<3){
			if(n==2 && a[1]==2*a[0]){
				cout<<1<<endl;
			}
			else{
				cout<<0<<endl;
			}
		}
		else{
			for(int i=n-1; i>-1; i--){
				for(int j=0; j<n; j++){
					int *ptr=find(a, a+n, a[n-i-1]-a[j]);
					if(ptr!=a+n){
						cnt++;
						break;
					}
				}
			}
			cout<<cnt<<endl;
		}
	}
} 