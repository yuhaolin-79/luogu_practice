#include<stdio.h>
#include<stdlib.h>

void swap(int *a,int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}

void reverse(int *arr,int start,int end){
    while(start < end){
        swap(&arr[start],&arr[end]);
        start++;
        end--;
    }
}

int next_permutation(int *arr,int n){
    int i = n - 2;
    while(i >= 0 && arr[i] >= arr[i+1]){
        i--;
    }
    int j = n - 1;
    while(arr[j] <= arr[i]){
        j--;
    }
    swap(&arr[i],&arr[j]);
    reverse(arr,i+1,n-1);
    return 1;
}

int main(void){
    int n,m;
    scanf("%d %d",&n,&m);
    int *arr = (int *)malloc(n*sizeof(int));
    for(int i = 0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    for(int k = 0;k<m;k++){
        next_permutation(arr,n);
    }
    for(int i = 0;i<n;i++){
        if(i > 0){
            printf(" ");
        }
        printf("%d",arr[i]);
    }
    printf("\n");
    free(arr);
    return 0;
}