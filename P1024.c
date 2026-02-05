#include<stdio.h>
#include<math.h>
    
double a,b,c,d;

//f(x) = a*x^3 + b*x^2 + c*x + d
double f(double x){
    return a*pow(x,3) + b*pow(x,2) + c*x + d;
}
double binary_search(double l,double r){
    while(r - l > 1e-4){
        double mid = (l+r)/2;
        if(f(l)*f(mid) <= 0){
            r = mid;
        }else{
            l = mid;
        }
    }
    //返回区间中点作为根的近似值
    return (l+r)/2;
}
int main(void){
    scanf("%lf %lf %lf %lf",&a,&b,&c,&d);
    int find_root = 0;
    double last_root = -101.0;
    for(double i = -100;i<=99 && find_root < 3;i++){
        double f1 = f(i);
        double f2 = f(i+1);
        //x1 is root f(x1) = 0
        if(fabs(f1) < 1e-4){
            if(fabs(i-last_root) > 0.5){
                printf("%.2lf ",i);
                find_root++;
                last_root = i;
            }
            continue;            
        }
        if(f1*f2 < 0){
            double root = binary_search(i,i+1);
            if(fabs(root - last_root) > 0.5){
                printf("%.2lf ",root);
                find_root++;
                last_root = root;
            }
        }
    }

    return 0;
}