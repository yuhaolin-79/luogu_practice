#include<stdio.h>
#include<string.h>

struct student{
    char name[20];
    int chinese;
    int math;
    int english;
};

int main(void){
    int n;
    scanf("%d",&n);

    struct student students[n];

    for(int i = 0;i<n;i++){
        scanf("%s %d %d %d",students[i].name,&students[i].chinese,&students[i].math,&students[i].english);
    }

    int max_sum = -1;
    int max_index = 0;

    for(int i = 0;i<n;i++){
        int sum = students[i].chinese + students[i].math + students[i].english;
        if(sum > max_sum){
            max_sum = sum;
            max_index = i;
        }
    }

    printf("%s %d %d %d\n",students[max_index].name,students[max_index].chinese,students[max_index].math,students[max_index].english);

    return 0;
}