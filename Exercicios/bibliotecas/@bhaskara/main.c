#include <stdio.h>
#include <math.h>

int main (){
    double a,b,c;
    double x1,x2;

    scanf("%lf", &a);
    scanf("%lf", &b);
    scanf("%lf", &c);

    double delta = pow(b,2) - (4*a*c);

    if(delta > 0){
        x1 = (-b + sqrt(delta))/ (2*a);
        x2 = (-b - sqrt(delta))/ (2*a);
        printf("%.2lf\n", x1);
        printf("%.2lf", x2);
    }else if(delta == 0){
        x1 = (-b + sqrt(delta))/ (2*a);
        printf("%.2lf", x1);
    }else{
        printf("nao ha raiz real");
    }

    printf("\n");
    return 0;
}