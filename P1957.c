#include<stdio.h>
#include<string.h> 
int main(){
	int i;
	scanf("%d",&i);
	getchar();
	int m,n;
	char str[20],s[20];
	char operation='\0';
	char a='\0'; 
	for(int j=0;j<i;j++){
		fgets(str,20,stdin);
		if(str[0]>='a' && str[i]<='c'){
			sscanf(str,"%c %d %d",&a,&m,&n);
			operation=a; 
		}else{
			sscanf(str,"%d %d",&m,&n);
		}
			switch(operation){
				case'a':
					sprintf(s,"%d+%d=%d",m,n,m+n);
					break; 
				case'b':
					sprintf(s,"%d-%d=%d",m,n,m-n);
					break;
				case'c':
					sprintf(s,"%d*%d=%d",m,n,m*n);
					break;
			}
			printf("%s\n%d\n",s,strlen(s));
		}
	return 0;
}