#include<bits/stdc++.h>
using namespace std;
struct word{
	string name;
	int saying;
	string gname="n";
};
string temname;
string said;
int m,n,k;
string name[25];word words[105];
map<string,int>mp;
string realguil="Impossible";
int judge(string saying){
	temname="n";
	if(saying=="Today is Monday.")return 1;
		if(saying=="Today is Tuesday.")return 2;
		if(saying=="Today is Wednesday.")return 3;
		if(saying=="Today is Thursday.")return 4;
		if(saying=="Today is Friday.")return 5;
		if(saying=="Today is Saturday.")return 6;
		if(saying=="Today is Sunday.")return 7;
		if(saying=="I am guilty.")return 1001;
		if(saying=="I am not guilty.")return 1000;
		if(saying.size()>11&&saying.substr(saying.size()-10,10)=="is guilty."){
			temname=saying.substr(0,saying.size()-11);
			return 2001;
		}
		if(saying.size()>15&&saying.substr(saying.size()-14,14)=="is not guilty."){
			temname=saying.substr(0,saying.size()-15);
			return 2000;
		}
		return 0;
}
void init(){
	for(int i=1;i<=m;i++){
		mp[name[i]]=-1;
	}
}
bool play(string guil,int week){
	init();
	int negs=0,sum=0;
	for(int i=1;i<=k;i++){
		if(!words[i].saying)continue;
		if(words[i].saying<1000){
			if(words[i].saying!=week){
				if(mp[words[i].name]==0)return 0;
				mp[words[i].name]=1;
			}
			else{
				if(mp[words[i].name]==1)return 0;
				mp[words[i].name]=0;
			}
		}
		else if(words[i].saying<2000){
			if(words[i].saying==1001){
				if(words[i].name==guil){
					if(mp[words[i].name]==1)return 0;
					mp[words[i].name]=0;
				}
				else{
					if(mp[words[i].name]==0)return 0;
					mp[words[i].name]=1;
				}
			}
			else{
				if(words[i].name!=guil){
					if(mp[words[i].name]==1)return 0;
					mp[words[i].name]=0;
				}
				else{
					if(mp[words[i].name]==0)return 0;
					mp[words[i].name]=1;
				}
			}
		}
		else{
			if(words[i].saying==2001){
				if(words[i].gname==guil){
					if(mp[words[i].name]==1)return 0;
					mp[words[i].name]=0;
				}
				else{
					if(mp[words[i].name]==0)return 0;
					mp[words[i].name]=1;
				}
			}
			else{
				if(words[i].gname!=guil){
					if(mp[words[i].name]==1)return 0;
					mp[words[i].name]=0;
				}
				else{
					if(mp[words[i].name]==0)return 0;
					mp[words[i].name]=1;
				}
			}
		}
	}
	for(int i=1;i<=m;i++){
		if(mp[name[i]]==-1)negs++;
		else sum+=mp[name[i]];
	}
	if(n>=sum&&n<=sum+negs)return 1;
	return 0;
}
int main(){
	cin>>m>>n>>k;
	for(int i=1;i<=m;i++){
		cin>>name[i];
	}
	for(int i=1;i<=k;i++){
		string st;
		char sp;
		cin>>st;
		words[i].name=st.substr(0,st.size()-1); //去掉冒号
		sp=getchar();
		getline(cin,st);
		if(st[st.size()-1]<=32)st=st.substr(0,st.size()-1); //<=32：空格或控制字符
		words[i].saying=judge(st);
		words[i].gname=temname;
	}
	for(int i=1;i<=m;i++){
		for(int j=1;j<=7;j++){
			if(play(name[i],j)){
				if(realguil!="Impossible"){
					cout<<"Cannot Determine";
					return 0;
				}
				realguil=name[i];
				break;
			}
		}
	}
	cout<<realguil;
	return 0;
}
