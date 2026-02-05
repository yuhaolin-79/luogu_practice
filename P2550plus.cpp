#include <bits/stdc++.h>
using namespace std;
int n,a[7],b[7],c[7]={0},num;
int main(){
	cin>>n;
	for (int i=0;i<7;i++) scanf("%d",a+i);
	for (int i=0;i<n;i++) {
		for (int j=0;j<7;j++) scanf("%d",b+j);
        num=7;
		for (int j=0;j<7;j++){
			for (int k=0;k<7;k++){
				if(a[k]==b[j]) num--;
			}
		}
        c[num]+=1;
	} 	
	for (int i=0;i<7;i++) printf("%d ",c[i]);
	return 0;
}
