#include <stdio.h>
#include <math.h>

int main (){
    double l1,l2,l3;
    
    scanf("%lf", &l1);
    scanf("%lf", &l2);
    scanf("%lf", &l3);
    
    double p = (l1 + l2 + l3) / 2;

    double area = sqrt(p * (p-l1)*(p-l2)*(p-l3));
    
    printf("%.2lf\n", area);
    
    return 0;
}