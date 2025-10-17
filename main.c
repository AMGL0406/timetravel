#include <stdio.h>
#include <math.h>

int main(void) {
    int c = 299792458;
    int m = 70000;
    float newm;
    float percentofc;
    double factor;
    double x;
    double ly = 9460730472580800;
    double v;
    printf("Enter speed of travel as a percentage of the speed of light:\n");
    scanf("%f",&percentofc);
    v = percentofc*c*0.01;
    x = 1-(percentofc*percentofc*0.0001);
    factor = 1/sqrt(x);
    newm = factor*m;
    float alphacentauri = (((4.3*ly)/v)/factor)*0.000000031688739;
    float barnardsstar = (((6*ly)/v)/factor)*0.000000031688739;
    float betelgeuse = (((309*ly)/v)/factor)*0.000000031688739;
    float andromedagalaxy = (((2000000*ly)/v)/factor)*0.000000031688739;
    printf("The mass of the ship will be %fkg during travel, it will take %f years to reach Alpha Centauri, it will take %f years to reach Barnard's Star, it will take %f years to reach Betelgeuse, it will take %f years to reach Andromeda Galaxy.", newm, alphacentauri, barnardsstar, betelgeuse, andromedagalaxy);

    return 0;
}