#include <stdio.h>
#include <math.h>
#include "md.h"

double fuerzas(Particula *p, int n, double k, int rc){
    int i, j;
    double ep = 0.0; //energia potencial
    double dx, dy, dz;
    double r2, r2inv, r6inv, r12inv, fescalar;

    double rc2inv = 1.0 / (rc * rc);
    double rc6inv = rc2inv * rc2inv * rc2inv;
    double ecut = 4.0 * rc6inv * (rc6inv - 1);

    for(i = 0; i < n; i++){
        p[i].fx = p[i].fy = p[i].fz = 0; //se inicializan las fuerzas
    }

    for(i = 0; i < n-1; i++){
        for(j = i + 1; j < n; j++){
            dx = p[i].x - p[j].x;
            dy = p[i].y - p[j].y;
            dz = p[i].z - p[j].z;

            dx -= k * round(dx / k);
            dy -= k * round(dy / k);
            dz -= k * round(dz / k);

            r2 = (dx * dx) + (dy * dy) + (dz * dz);
            if(r2 < (rc * rc) && r2 > 0.0){
                r2inv = (1.0/r2);
                r6inv = r2inv * r2inv * r2inv;
                r12inv = r6inv * r6inv;

                ecut = 4.0 * (r12inv - r6inv);

                fescalar = 24 * r2inv * ((2*r12inv) - r6inv);
                p[i].fx += fescalar * dx;
                p[i].fy += fescalar * dy;
                p[i].fz += fescalar * dz;

                p[j].fx -= fescalar * dx;
                p[j].fy -= fescalar * dy;
                p[j].fz -= fescalar * dz;

                ep += 4.0 * r6inv * (r6inv - 1) - ecut;
            }
        }
    }
    printf("Fuerzas calculadas\n");
    return ep;
}