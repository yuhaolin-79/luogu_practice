#include<stdio.h>
#include<stdlib.h>

typedef struct{
    char id[10];
    int age;
    int order;
} Patient;

int cmp(const void *a,const void *b){
    Patient* p1 = (const Patient*)a;
    Patient* p2 = (const Patient*)b;
    
    int is_old1 = (p1->age >= 60);
    int is_old2 = (p2->age >= 60);
    if(is_old1 != is_old2){
        return is_old2 - is_old1;
    }
    if(is_old1){
        if(p1->age != p2->age){
            return p2->age - p1->age;
        }
        return p1->order - p2->order;
    }
    return p1->order - p2->order;
}

int main(void){
    int n;
    scanf("%d",&n);
    Patient patients[100];
    for(int i = 0;i<n;i++){
        scanf("%s %d",patients[i].id,&patients[i].age);
        patients[i].order = i + 1;
    }
    
    qsort(patients,n,sizeof(Patient),cmp);

    for(int i = 0;i<n;i++){
        printf("%s\n",patients[i].id);
    }
    return 0;
}