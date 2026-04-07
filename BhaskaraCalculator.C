#include <stdio.h>
#include <math.h>
int main() {
float a,b,c;
float delta;
float raiz1,raiz2;
scanf("%f %f %f",&a,&b,&c);
delta  = (b*b)-(4*a*c);
raiz1 = (-b + sqrt(delta)) / (2 * a);
raiz2 = (-b - sqrt(delta)) / (2 * a);
if (raiz1>raiz2) {
    printf("Raízes: %.3f %.3f\n",raiz2,raiz1);
}
else if (raiz2>raiz1) {
    printf("Raízes: %.3f %.3f\n",raiz1,raiz2);
}
else if(raiz2==raiz1){
    printf("Raiz: %.3f\n",raiz2);
}
else{
    printf("Não há raízes reais.\n");
}

return(0);
}