#include <stdio.h>
#include <stdlib.h>
#include <math.h>

#define N 512 //num de particulas
#define L 10.0 //caja cubica


typedef struct {
    double x, y, z; //poisicion
    double vx, vy, vz; //velocidad
    double fx, fy, fz; //fuerza
} Particula;

double rc = 2.5; //radio de corte
Particula p[N]; //array de particulas

double fuerzas(){
    int i, j;
    double ep; //energia potencial
    double dx, dy, dz;
    double r2, r2inv;
    for(i = 0, i < N; i++){
        p[i].fx = p[i].fy = p[i].fz = 0 //se inicializan las fuerzas
    }

    for(i = 0; i < n-1; i++){
        for(j = i + 1; j < n; j++){
            dx = p[i].x - p[j].x;
            dy = p[i].y - p[j].y;
            dz = p[i].z - p[j].z;

            dx -= L * round(dx / L);
            dy -= L * round(dy / L);
            dz -= L * round(dz / L);

            r2 = (dx * dx) + (dy * dy) + (dz * dz);
            if(r2 < (rc * rc) && r2 > 0.0){
                r2inv = (1/r2);
            }
        }
    }
}