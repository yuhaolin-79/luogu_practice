#include<stdio.h>
#include<math.h>
#include<stdlib.h>

typedef struct {
    int x;
    int y;
    int z;
}point;

int cmp(const void *a, const void *b) {
    point *p1 = (point *)a;
    point *p2 = (point *)b;
    return p1->z - p2->z;
}

int main(void){
    int n;
    scanf("%d",&n);
    point *points = (point *)malloc(n * sizeof(point));
    for(int i = 0;i<n;i++){
        scanf("%d %d %d",&points[i].x,&points[i].y,&points[i].z);
    }
    //sort
    qsort(points,n,sizeof(point),cmp);

    double total = 0.0;

    for(int i = 1;i<n;i++){
        int dx = points[i].x - points[i-1].x;
        int dy = points[i].y - points[i-1].y;
        int dz = points[i].z - points[i-1].z;

        double distance = sqrt((double)dx*dx + (double)dy*dy + (double)dz*dz);
        total += distance;
    }

    printf("%.3f\n",total);

    free(points);
    return 0;
}