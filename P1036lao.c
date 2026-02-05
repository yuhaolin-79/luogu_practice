#include<stdio.h>

int n, a[25], k, ans;

_Bool check(int x){
  for(int i = 2; i * i <= x; i++){
    if(x % i == 0) return 0;
  }
  return x > 1;
}

void dfs(int last, int sum, int x){
  if(x == k){
    ans += check(sum);
    return ;
  }
  for(int i = last + 1; i <= n; i++){
    dfs(i, sum + a[i], x + 1);
  }
}

int main(){
  scanf("%d%d", &n, &k);
  for(int i = 1; i <= n; i++){
    scanf("%d", a + i);
  }
  dfs(0, 0, 0);
  printf("%d", ans);
  return 0;
}
