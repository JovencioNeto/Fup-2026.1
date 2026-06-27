#include <stdio.h>
#include <math.h>

int main (){
    double x1,y1;
    double x2,y2;
    double x3,y3;
    
    scanf("%lf %lf", &x1, &y1);
    scanf("%lf %lf", &x2, &y2);
    scanf("%lf %lf", &x3, &y3);

    double distanceAB = sqrt(pow((x2-x1),2)+ pow((y2-y1),2));
    double distanceBC = sqrt(pow((x3-x2),2)+ pow((y3-y2),2));

    printf("%.2lf\n", distanceAB + distanceBC);
    
    return 0;
}