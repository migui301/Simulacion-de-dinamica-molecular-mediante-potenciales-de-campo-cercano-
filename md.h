#define N 512 //num de particulas
#define L 10.0 //caja cubica
#define RC 2.5 // radio de corte

typedef struct {
    double x, y, z; //poisicion
    double vx, vy, vz; //velocidad
    double fx, fy, fz; //fuerza
} Particula;