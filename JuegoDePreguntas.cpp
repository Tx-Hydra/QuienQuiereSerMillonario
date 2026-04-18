#include <iostream>
#include <limits>
#include "InicioFinal.h"
#include "Preguntas.h"
#include "Respuestas.h"



int main(){
    bool jugar = true;

    asignaciones(resppreg);
    
    while (jugar){
        inicio(jugar);
        bool correcto = true;
        int nivel = 1;
        bool aceptar = false;
        if(jugar){
            while( (correcto) && (nivel <= 15) && (!aceptar)){
                hacerpregunta(nivel, correcto, resppreg);
                if (correcto){
                    std::cout<<"Felicidades, Respuesta Correcta"<<std::endl;
                    premioasegurado(nivel+1);
                    if(1 > nivel <10)
                        premioactual(nivel+1,correcto);
                    if (15 > nivel >= 10){
                        oferta(nivel, aceptar, premioactual(nivel+1,correcto));
                        if (aceptar){
                            break;
                        }
                        
                    }
                    nivel++;
                }
                else
                    break;
            }
        final(nivel,premioactual(nivel,correcto),aceptar);
        }
    }
}

