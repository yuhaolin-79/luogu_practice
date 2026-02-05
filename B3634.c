#include<stdio.h>

long long gcd(long long a,long long b){
	return b == 0 ? a : gcd(b,a%b);
}

int main(void){
	long long a,b;
	scanf("%lld %lld",&a,&b);
	if(a == 0 && b == 0){
		printf("0 0\n");
		return 0;
	} 
	long long gcd_ab = gcd(a,b);
	long long lcm = a/gcd_ab*b;
	
	printf("%lld %lld\n",gcd_ab,lcm);
	
	return 0;
}
