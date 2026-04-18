#include "../Include/Respuestas.h"

#include <iostream>

respuestas resppreg[15];

void asignaciones(respuestas resppreg[]){
    char rA = 'A';
    char rB = 'B';
    char rC = 'C';
    char rD = 'D';
    resppreg[0].respuestaP1 = rB;
    resppreg[0].respuestaP2 = rD;
    resppreg[0].respuestaP3 = rB;

    resppreg[1].respuestaP1 = rA;
    resppreg[1].respuestaP2 = rC;
    resppreg[1].respuestaP3 = rC;

    resppreg[2].respuestaP1 = rC;
    resppreg[2].respuestaP2 = rB;
    resppreg[2].respuestaP3 = rB;
    
    resppreg[3].respuestaP1 = rC;
    resppreg[3].respuestaP2 = rC;
    resppreg[3].respuestaP3 = rB;

    resppreg[4].respuestaP1 = rC;
    resppreg[4].respuestaP2 = rC;
    resppreg[4].respuestaP3 = rA;

    resppreg[5].respuestaP1 = rB;
    resppreg[5].respuestaP2 = rC;
    resppreg[5].respuestaP3 = rB;

    resppreg[6].respuestaP1 = rB;
    resppreg[6].respuestaP2 = rC;
    resppreg[6].respuestaP3 = rB;

    resppreg[7].respuestaP1 = rB;
    resppreg[7].respuestaP2 = rB;
    resppreg[7].respuestaP3 = rB;

    resppreg[8].respuestaP1 = rC;
    resppreg[8].respuestaP2 = rC;
    resppreg[8].respuestaP3 = rA;

    resppreg[9].respuestaP1 = rA;
    resppreg[9].respuestaP2 = rB;
    resppreg[9].respuestaP3 = rB;

    resppreg[10].respuestaP1 = rA;
    resppreg[10].respuestaP2 = rB;
    resppreg[10].respuestaP3 = rC;

    resppreg[11].respuestaP1 = rB;
    resppreg[11].respuestaP2 = rB;
    resppreg[11].respuestaP3 = rA;

    resppreg[12].respuestaP1 = rB;
    resppreg[12].respuestaP2 = rC;
    resppreg[12].respuestaP3 = rB;

    resppreg[13].respuestaP1 = rB;
    resppreg[13].respuestaP2 = rC;
    resppreg[13].respuestaP3 = rB;
    
    resppreg[14].respuestaP1 = rB;
    resppreg[14].respuestaP2 = rC;
    resppreg[14].respuestaP3 = rB;
}




bool verificarRespuesta(char resp, respuestas resppreg, int numpreg, int nivel){
    switch (numpreg){
        case 1:{
            if (toupper(resp) == resppreg.respuestaP1){
                return true;
            }
            else{
                return false;
            }
        }
        case 2:{
            if (toupper(resp) == resppreg.respuestaP2){
                return true;
            }
            else{
                return false;
            }
        }

        case 3:{
            if (toupper(resp) == resppreg.respuestaP3){
                return true;
            }
            else{
                return false;
            }
        }
        default:{
            std::cout<<"se ropmio";
            return false;
        }
    }
}