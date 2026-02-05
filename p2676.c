#include <stdio.h>
#include <stdlib.h>

int cmp(const void *a, const void *b) {
    return *(int *)b - *(int *)a;
}

int main() {
    int N, B;
    scanf("%d %d", &N, &B);
    
    int *heights = (int *)malloc(N * sizeof(int));
    for (int i = 0; i < N; i++) {
        scanf("%d", &heights[i]);
    }
    
    // 按身高从高到低排序
    qsort(heights, N, sizeof(int), cmp);
    
    int sum = 0;
    int cnt = 0;
    
    for (int i = 0; i < N; i++) {
        sum += heights[i];
        cnt++;
        if (sum >= B) {
            break;
        }
    }
    
    printf("%d\n", cnt);
    
    free(heights);
    return 0;
}