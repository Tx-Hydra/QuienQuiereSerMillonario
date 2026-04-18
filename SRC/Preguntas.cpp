#include "../Include/Preguntas.h"
#include "../Include/Respuestas.h"
#include <filesystem>
#include <iostream>
#include <fstream>
#include <random>
#include <cctype>

std::mt19937 gen(std::random_device{}());

int numaleatorio(int max){
    std::uniform_int_distribution<> dist(1, max);
    int num = dist(gen);
    return num;
}


int pregunta1(){
    int selec = numaleatorio(3);
    if(selec == 1){
        std::ifstream ruta("Preguntas/Pregunta1/Pregunta1.txt");
        if (!ruta) {
            std::cout << "ERROR: no se pudo abrir el archivo\n";
        }
        std::string linea;
        while(std::getline(ruta,linea)){
            std::cout<<linea<< std::endl;
        }
        return selec;
    }
    else if(selec == 2){
        std::ifstream ruta("Preguntas/Pregunta1/Pregunta2.txt");
        std::string linea;
        while(std::getline(ruta,linea)){
            std::cout<<linea<< std::endl;
        }
        return selec;
    }
    else{
        std::ifstream ruta("Preguntas/Pregunta1/Pregunta3.txt");
        std::string linea;
        while(std::getline(ruta,linea)){
            std::cout<<linea<< std::endl;
        }
        return selec;
    }
    
}

int pregunta2(){
    int selec = numaleatorio(3);
    if(selec == 1){
        std::ifstream ruta("Preguntas/Pregunta2/Pregunta1.txt");
        std::string linea;
        while(std::getline(ruta,linea)){
            std::cout<<linea<< std::endl;
        }
    }
    else if(selec == 2){
        std::ifstream ruta("Preguntas/Pregunta2/Pregunta2.txt");
        std::string linea;
        while(std::getline(ruta,linea)){
            std::cout<<linea<< std::endl;
        }
    }
    else{
        std::ifstream ruta("Preguntas/Pregunta2/Pregunta3.txt");
        std::string linea;
        while(std::getline(ruta,linea)){
            std::cout<<linea<< std::endl;
        }
    }
    return selec;
}
int pregunta3(){   
    int selec = numaleatorio(3);
    if(selec == 1){
        std::ifstream ruta("Preguntas/Pregunta3/Pregunta1.txt");
        std::string linea;
        while(std::getline(ruta,linea)){
            std::cout<<linea<< std::endl;
        }
    }
    else if(selec == 2){
        std::ifstream ruta("Preguntas/Pregunta3/Pregunta2.txt");
        std::string linea;
        while(std::getline(ruta,linea)){
            std::cout<<linea<< std::endl;
        }
    }
    else{
        std::ifstream ruta("Preguntas/Pregunta3/Pregunta3.txt");
        std::string linea;
        while(std::getline(ruta,linea)){
            std::cout<<linea<< std::endl;
        }
    }
    return selec;
}
int pregunta4(){
    int selec = numaleatorio(3);
    if(selec == 1){
        std::ifstream ruta("Preguntas/Pregunta4/Pregunta1.txt");
        std::string linea;
        while(std::getline(ruta,linea)){
            std::cout<<linea<< std::endl;
        }
    }
    else if(selec == 2){
        std::ifstream ruta("Preguntas/Pregunta4/Pregunta2.txt");
        std::string linea;
        while(std::getline(ruta,linea)){
            std::cout<<linea<< std::endl;
        }
    }
    else{
        std::ifstream ruta("Preguntas/Pregunta4/Pregunta3.txt");
        std::string linea;
        while(std::getline(ruta,linea)){
            std::cout<<linea<< std::endl;
        }
    }
    return selec;
}
int pregunta5(){
    int selec = numaleatorio(3);
    if(selec == 1){
        std::ifstream ruta("Preguntas/Pregunta5/Pregunta1.txt");
        std::string linea;
        while(std::getline(ruta,linea)){
            std::cout<<linea<< std::endl;
        }
    }
    else if(selec == 2){
        std::ifstream ruta("Preguntas/Pregunta5/Pregunta2.txt");
        std::string linea;
        while(std::getline(ruta,linea)){
            std::cout<<linea<< std::endl;
        }
    }
    else{
        std::ifstream ruta("Preguntas/Pregunta5/Pregunta3.txt");
        std::string linea;
        while(std::getline(ruta,linea)){
            std::cout<<linea<< std::endl;
        }
    }
    return selec;
}
int pregunta6(){
    int selec = numaleatorio(3);
    if(selec == 1){
        std::ifstream ruta("Preguntas/Pregunta6/Pregunta1.txt");
        std::string linea;
        while(std::getline(ruta,linea)){
            std::cout<<linea<< std::endl;
        }
    }
    else if(selec == 2){
        std::ifstream ruta("Preguntas/Pregunta6/Pregunta2.txt");
        std::string linea;
        while(std::getline(ruta,linea)){
            std::cout<<linea<< std::endl;
        }
    }
    else{
        std::ifstream ruta("Preguntas/Pregunta6/Pregunta3.txt");
        std::string linea;
        while(std::getline(ruta,linea)){
            std::cout<<linea<< std::endl;
        }
    }
    return selec;
}
int pregunta7(){
    int selec = numaleatorio(3);
    if(selec == 1){
        std::ifstream ruta("Preguntas/Pregunta7/Pregunta1.txt");
        std::string linea;
        while(std::getline(ruta,linea)){
            std::cout<<linea<< std::endl;
        }
    }
    else if(selec == 2){
        std::ifstream ruta("Preguntas/Pregunta7/Pregunta2.txt");
        std::string linea;
        while(std::getline(ruta,linea)){
            std::cout<<linea<< std::endl;
        }
    }
    else{
        std::ifstream ruta("Preguntas/Pregunta7/Pregunta3.txt");
        std::string linea;
        while(std::getline(ruta,linea)){
            std::cout<<linea<< std::endl;
        }
    }
    return selec;
}
int pregunta8(){
    int selec = numaleatorio(3);
    if(selec == 1){
        std::ifstream ruta("Preguntas/Pregunta8/Pregunta1.txt");
        std::string linea;
        while(std::getline(ruta,linea)){
            std::cout<<linea<< std::endl;
        }
    }
    else if(selec == 2){
        std::ifstream ruta("Preguntas/Pregunta8/Pregunta2.txt");
        std::string linea;
        while(std::getline(ruta,linea)){
            std::cout<<linea<< std::endl;
        }
    }
    else{
        std::ifstream ruta("Preguntas/Pregunta8/Pregunta3.txt");
        std::string linea;
        while(std::getline(ruta,linea)){
            std::cout<<linea<< std::endl;
        }
    }
    return selec;
}
int pregunta9(){
    int selec = numaleatorio(3);
    if(selec == 1){
        std::ifstream ruta("Preguntas/Pregunta9/Pregunta1.txt");
        std::string linea;
        while(std::getline(ruta,linea)){
            std::cout<<linea<< std::endl;
        }
    }
    else if(selec == 2){
        std::ifstream ruta("Preguntas/Pregunta9/Pregunta2.txt");
        std::string linea;
        while(std::getline(ruta,linea)){
            std::cout<<linea<< std::endl;
        }
    }
    else{
        std::ifstream ruta("Preguntas/Pregunta9/Pregunta3.txt");
        std::string linea;
        while(std::getline(ruta,linea)){
            std::cout<<linea<< std::endl;
        }
    }
    return selec;
}
int pregunta10(){
    int selec = numaleatorio(3);
    if(selec == 1){
        std::ifstream ruta("Preguntas/Pregunta10/Pregunta1.txt");
        std::string linea;
        while(std::getline(ruta,linea)){
            std::cout<<linea<< std::endl;
        }
    }
    else if(selec == 2){
        std::ifstream ruta("Preguntas/Pregunta10/Pregunta2.txt");
        std::string linea;
        while(std::getline(ruta,linea)){
            std::cout<<linea<< std::endl;
        }
    }
    else{
        std::ifstream ruta("Preguntas/Pregunta10/Pregunta3.txt");
        std::string linea;
        while(std::getline(ruta,linea)){
            std::cout<<linea<< std::endl;
        }
    }
    return selec;
}
int pregunta11(){
    int selec = numaleatorio(3);
    if(selec == 1){
        std::ifstream ruta("Preguntas/Pregunta11/Pregunta1.txt");
        std::string linea;
        while(std::getline(ruta,linea)){
            std::cout<<linea<< std::endl;
        }
    }
    else if(selec == 2){
        std::ifstream ruta("Preguntas/Pregunta11/Pregunta2.txt");
        std::string linea;
        while(std::getline(ruta,linea)){
            std::cout<<linea<< std::endl;
        }
    }
    else{
        std::ifstream ruta("Preguntas/Pregunta11/Pregunta3.txt");
        std::string linea;
        while(std::getline(ruta,linea)){
            std::cout<<linea<< std::endl;
        }
    }
    return selec;
}
int pregunta12(){
    int selec = numaleatorio(3);
    if(selec == 1){
        std::ifstream ruta("Preguntas/Pregunta12/Pregunta1.txt");
        std::string linea;
        while(std::getline(ruta,linea)){
            std::cout<<linea<< std::endl;
        }
    }
    else if(selec == 2){
        std::ifstream ruta("Preguntas/Pregunta12/Pregunta2.txt");
        std::string linea;
        while(std::getline(ruta,linea)){
            std::cout<<linea<< std::endl;
        }
    }
    else{
        std::ifstream ruta("Preguntas/Pregunta12/Pregunta3.txt");
        std::string linea;
        while(std::getline(ruta,linea)){
            std::cout<<linea<< std::endl;
        }
    }
    return selec;
}
int pregunta13(){
    int selec = numaleatorio(3);
    if(selec == 1){
        std::ifstream ruta("Preguntas/Pregunta13/Pregunta1.txt");
        std::string linea;
        while(std::getline(ruta,linea)){
            std::cout<<linea<< std::endl;
        }
    }
    else if(selec == 2){
        std::ifstream ruta("Preguntas/Pregunta13/Pregunta2.txt");
        std::string linea;
        while(std::getline(ruta,linea)){
            std::cout<<linea<< std::endl;
        }
    }
    else{
        std::ifstream ruta("Preguntas/Pregunta13/Pregunta3.txt");
        std::string linea;
        while(std::getline(ruta,linea)){
            std::cout<<linea<< std::endl;
        }
    }
    return selec;
}
int pregunta14(){
    int selec = numaleatorio(3);
    if(selec == 1){
        std::ifstream ruta("Preguntas/Pregunta14/Pregunta1.txt");
        std::string linea;
        while(std::getline(ruta,linea)){
            std::cout<<linea<< std::endl;
        }
    }
    else if(selec == 2){
        std::ifstream ruta("Preguntas/Pregunta14/Pregunta2.txt");
        std::string linea;
        while(std::getline(ruta,linea)){
            std::cout<<linea<< std::endl;
        }
    }
    else{
        std::ifstream ruta("Preguntas/Pregunta14/Pregunta3.txt");
        std::string linea;
        while(std::getline(ruta,linea)){
            std::cout<<linea<< std::endl;
        }
    }
    return selec;
}
int pregunta15(){
    int selec = numaleatorio(3);
    if(selec == 1){
        std::ifstream ruta("Preguntas/Pregunta15/Pregunta1.txt");
        std::string linea;
        while(std::getline(ruta,linea)){
            std::cout<<linea<< std::endl;
        }
    }
    else if(selec == 2){
        std::ifstream ruta("Preguntas/Pregunta15/Pregunta2.txt");
        std::string linea;
        while(std::getline(ruta,linea)){
            std::cout<<linea<< std::endl;
        }
    }
    else{
        std::ifstream ruta("Preguntas/Pregunta15/Pregunta3.txt");
        std::string linea;
        while(std::getline(ruta,linea)){
            std::cout<<linea<< std::endl;
        }
    }
    return selec;
}

void hacerpregunta(int nivel, bool &correcto, respuestas* resppreg){
    int numpreg;
    char R;
    switch (nivel){
            case 1:{
                numpreg = pregunta1();
                std::cout<<"R: ";
                std::cin>>R;
                std::cout<<std::endl;
                correcto = verificarRespuesta(toupper(R),resppreg[nivel-1],numpreg,nivel);
                break;
            }
            case 2:
                numpreg = pregunta2();
                std::cout<<"R: ";
                std::cin>>R;
                std::cout<<std::endl;
                correcto = verificarRespuesta(R,resppreg[nivel-1],numpreg,nivel);
                break;
            case 3:
                numpreg = pregunta3();
                std::cout<<"R: ";
                std::cin>>R;
                std::cout<<std::endl;
                correcto = verificarRespuesta(R,resppreg[nivel-1],numpreg,nivel);
                break;
            case 4:
                numpreg = pregunta4();
                std::cout<<"R: ";
                std::cin>>R;
                std::cout<<std::endl;
                correcto = verificarRespuesta(R,resppreg[nivel-1],numpreg,nivel);
                break;
            case 5:
                numpreg = pregunta5();
                std::cout<<"R: ";
                std::cin>>R;
                std::cout<<std::endl;
                correcto = verificarRespuesta(R,resppreg[nivel-1],numpreg,nivel);
                break;
            case 6:
                numpreg = pregunta6();
                std::cout<<"R: ";
                std::cin>>R;
                std::cout<<std::endl;
                correcto = verificarRespuesta(R,resppreg[nivel-1],numpreg,nivel);
                break;
            case 7:
                numpreg = pregunta7();
                std::cout<<"R: ";
                std::cin>>R;
                std::cout<<std::endl;
                correcto = verificarRespuesta(R,resppreg[nivel-1],numpreg,nivel);
                break;
            case 8:
                numpreg = pregunta8();
                std::cout<<"R: ";
                std::cin>>R;
                std::cout<<std::endl;
                correcto = verificarRespuesta(R,resppreg[nivel-1],numpreg,nivel);
                break;
            case 9:
                numpreg = pregunta9();
                std::cout<<"R: ";
                std::cin>>R;
                std::cout<<std::endl;
                correcto = verificarRespuesta(R,resppreg[nivel-1],numpreg,nivel);
                break;
            case 10:
                numpreg = pregunta10();
                std::cout<<"R: ";
                std::cin>>R;
                std::cout<<std::endl;
                correcto = verificarRespuesta(R,resppreg[nivel-1],numpreg,nivel);
                break;
            case 11:
                numpreg = pregunta11();
                std::cout<<"R: ";
                std::cin>>R;
                std::cout<<std::endl;
                correcto = verificarRespuesta(R,resppreg[nivel-1],numpreg,nivel);
                break;
            case 12:
                numpreg = pregunta12();
                std::cout<<"R: ";
                std::cin>>R;
                std::cout<<std::endl;
                correcto = verificarRespuesta(R,resppreg[nivel-1],numpreg,nivel);
                break;
            case 13:
                numpreg = pregunta13();
                std::cout<<"R: ";
                std::cin>>R;
                std::cout<<std::endl;
                correcto = verificarRespuesta(R,resppreg[nivel-1],numpreg,nivel);
                break;
            case 14:
            numpreg = pregunta14();
                std::cout<<"R: ";
                std::cin>>R;
                std::cout<<std::endl;
                correcto = verificarRespuesta(R,resppreg[nivel-1],numpreg,nivel);
                break;
            case 15:
                numpreg = pregunta15();
                std::cout<<"R: ";
                std::cin>>R;
                std::cout<<std::endl;
                correcto = verificarRespuesta(R,resppreg[nivel-1],numpreg,nivel);
                break;
            }
}