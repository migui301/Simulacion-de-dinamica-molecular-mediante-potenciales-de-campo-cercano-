#include "md.h"


double pos(Particula *p, int n, double t, double k, double rc){
    int i;
    double ep;

    double *fxcurr = (double *)malloc(n * sizeof(double));
    double *fycurr = (double *)malloc(n * sizeof(double));
    double *fzcurr = (double *)malloc(n * sizeof(double));

    //actualizar posiciones
    for(i = 0; i < n; i++){
        fxcurr[i] = p[i].fx;
        fycurr[i] = p[i].fy;
        fzcurr[i] = p[i].fz;

        p[i].x += p[i].vx * t + 0.5 * p[i].fx * t * t;
        p[i].y += p[i].vy * t + 0.5 * p[i].fy * t * t;
        p[i].z += p[i].vz * t + 0.5 * p[i].fz * t * t;
    }

    //calcular nueva fuerza
    ep = fuerzas(p, n, k, rc);

    //actualizar velocidades
    for(i = 0; i < n; i++){
        p[i].vx += 0.5 * (fxcurr[i] + p[i].fx) * t;
        p[i].vy += 0.5 * (fycurr[i] + p[i].fy) * t;
        p[i].vz += 0.5 * (fzcurr[i] + p[i].fz) * t;
    }
    // liberar memoria
    free(fxcurr);
    free(fycurr);
    free(fzcurr);
    
    return ep;
}