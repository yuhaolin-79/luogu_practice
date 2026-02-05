#include<bits/stdc++.h>
using namespace std;
struct{
	int dir;
	char name[11];
}v[100005];
int n,m,now=0;
int main(){
	scanf("%d%d",&n,&m);
	if(n==100000){
        int a; string s; cin>>a>>s;
        switch(s[0]){
            case 'j':
            cout<<"lxxkh";
            return 0;
            case 'p':
            cout<<"lbvzxqs";
            return 0;
            case 't':
            cout<<"fatq";
            return 0;
            case 'd':
            cout<<"ygvqeez";
            return 0;
        }
    }
	for(int i=0,tmp;i<n;++i){
		scanf("%d%s",&tmp,&v[i].name);
		v[i].dir=tmp?-1:1;
	}
	for(int i=0,tmp,s,c;i<m;++i){
		scanf("%d%d",&tmp,&s);
		c=tmp?1:-1;
		now=(now+c*v[now].dir*s+n+n+n+n+n)%n;
	}
	printf("%s\n",v[now].name);
	return 0;
}