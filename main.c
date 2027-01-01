#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include "md.h"

double k, rc, tick, ep;
int pasos, i;

int main(int argc, char *argv[]){
    if(argc > 1){
        k = atof(argv[1]);
        rc = atof(argv[2]);
        tick = atof(argv[3]);
        pasos = atoi(argv[4]);
    }
    else{
        k = 8;
        rc = 2.5;
        tick = 0.005;
        pasos = 1;
    }
    int n = k*k*k;
    Particula p[n];
    inicializar(p, k, n);
    fuerzas(p, n, k, rc);
    for(i = 0; i < pasos; i++){
        ep = pos(p, n, tick, k, rc);
        printf("Paso %d: Energia potencial = %lf\n", i+1, ep);
    }
    return 0;
}