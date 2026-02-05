#include<stdio.h>
#include<stdlib.h>
#include<time.h>

void swap(int *a,int *b){
    int temp = *a;
    *a = *b;
    *b = temp;
}

int partition(int arr[],int low,int high){
    //随机选择pivot，并与arr[low]交换
    srand(time(NULL));
    int random_idx = low + rand() % (high - low + 1);
    swap(&arr[low],&arr[random_idx]);

    int pivot = arr[low];
    int i = low;//i 是<=pivot的元素的右边界
    
    for(int j = low + 1;j<=high;j++){
        if(arr[j] <= pivot){
            i++;
            //将<=pivot的元素换到左侧
            swap(&arr[i],&arr[j]);
        }
    }

    //将pivot放在最终位置
    swap(&arr[low],&arr[i]);
    return i;
}

int quick_select(int arr[],int low,int high,int k){
    int p = partition(arr,low,high);

    if(p == k){
        return arr[p];
    }else if(p < k){
        return quick_select(arr,p+1,high,k);
    }else{
        return quick_select(arr,low,p-1,k);
    }
}

int main(void){
    int n,k;
    scanf("%d %d", &n, &k);
    int *a = (int*)malloc(n*sizeof(int));
    
    for(int i = 0;i<n;i++){
        scanf("%d",&a[i]);
    }

    int result = quick_select(a,0,n-1,k);

    printf("%d\n",result);

    free(a);

    return 0;
}