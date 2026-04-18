#ifndef RESPUESTAS_H
#define RESPUESTAS_H

struct respuestas{
    char respuestaP1;
    char respuestaP2;
    char respuestaP3;
};

extern respuestas resppreg[15];


void asignaciones(respuestas resppreg[]);

bool verificarRespuesta(char resp, respuestas resppreg, int numpreg, int nivel);

#endif