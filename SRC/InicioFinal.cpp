#include "../Include/InicioFinal.h"
#include <iostream>
#include <limits>



void inicio(bool &jugar){
    int R = 0;
    while((R != 2) && (R != 1) ){
        std::cout<<"** Quien Quiere Ser Millonario **"<<std::endl;
        std::cout<<"1- Jugar    2- Cerrar" << std::endl << "R: ";
        std::cin>>R;
        if(std::cin.fail()){
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(),'\n');
            std::cout<<"Introducion no Valida"<< std::endl;
        }
        switch (R){
            case 1:{
                jugar = true;
                return;
                break;
            }
            case 2:{
                jugar = false;
                return;
                break;
            }
            default:
                std::cout<<"Opcion no Valida"<< std::endl;
                continue;
        }
    }
}


void final(int nivel, int premio, bool aceptar){
    if (nivel > 15){
        std::cout<<"** Felicitaciones Ganaste **" << std::endl;
        std::cout<<"(#(#(  "<< premio <<"  )#)#)"<<std::endl << std::endl;
    }
    else if ((nivel < 15) && (aceptar)){
        std::cout<<"** Felicitaciones Te Retiraste Con **" << std::endl;
        std::cout<<"(#(#(  "<< premio <<"  )#)#)"<<std::endl << std::endl;
    }
    else{
        std::cout<<"** Has Perdido **" << std::endl << std::endl;
    }
    
}


int premioactual(int nivel,bool correcto){
    if (correcto){
        switch (nivel){
            case 1:
                std::cout<<"Premio Actual: $1.000"<<std::endl<<std::endl;
                return 1000;
            case 2:

                std::cout<<"Premio Actual: $5.000"<<std::endl<<std::endl;
                return 5000;
            case 3:

                std::cout<<"Premio Actual: $7.500"<<std::endl<<std::endl;
                return 7500;
            case 4:

                std::cout<<"Premio Actual: $15.000"<<std::endl<<std::endl;
                return 15000;
            case 5:

                std::cout<<"Premio Actual: $30.000"<<std::endl<<std::endl;
                return 30000;
            case 6:

                std::cout<<"Premio Actual: $40.000"<<std::endl<<std::endl;
                return 40000;
            case 7:

                std::cout<<"Premio Actual: $50.000"<<std::endl<<std::endl;
                return 50000;
            case 8:

                std::cout<<"Premio Actual: $70.000"<<std::endl<<std::endl;
                return 70000;
            case 9:

                std::cout<<"Premio Actual: 80.000"<<std::endl<<std::endl;
                return 80000;
            case 10:

                std::cout<<"Premio Actual: 90.000"<<std::endl<<std::endl;
                return 90000;
            case 11:

                std::cout<<"Premio Actual: $100.000"<<std::endl<<std::endl;
                return 100000;
            case 12:

                std::cout<<"Premio Actual: $250.000"<<std::endl<<std::endl;
                return 250000;
            case 13:

                std::cout<<"Premio Actual: $500.000"<<std::endl<<std::endl;
                return 500000;
            case 14:

                std::cout<<"Premio Actual: $750.000"<<std::endl<<std::endl;
                return 750000;
            case 15:

                std::cout<<"Premio Actual: $1.000.000"<<std::endl<<std::endl;
                return 1000000;
            default:
                return 0;
        }
    }
    else
        return 0;
}


int premioasegurado(int nivel){
    switch (nivel){
        case 2:
            std::cout<<"Premio Asegurado: $1.000"<<std::endl;
            return 1000;
        case 3:
            std::cout<<"Premio Asegurado: $5.000"<<std::endl;

            return 5000;
        case 4:
            std::cout<<"Premio Asegurado: $7.500"<<std::endl;

            return 75000;
        case 5:
            std::cout<<"Premio Asegurado: $15.000"<<std::endl;

            return 15000;
        case 6:
            std::cout<<"Premio Asegurado: $30.000"<<std::endl;

            return 30000;
        case 7:
            std::cout<<"Premio Asegurado: $40.000"<<std::endl;

            return 40000;
        case 8:
            std::cout<<"Premio Asegurado: $50.000"<<std::endl;

            return 50000;
        case 9:
            std::cout<<"Premio Asegurado: $70.000"<<std::endl;

            return 70000;
        case 10:
            std::cout<<"Premio Asegurado: $80.000"<<std::endl;

            return 80000;
        case 11:
            std::cout<<"Premio Asegurado: $90.000"<<std::endl;

            return 90000;
        case 12:
            std::cout<<"Premio Asegurado: $100.000"<<std::endl;

            return 100000;
        case 13:
            std::cout<<"Premio Asegurado: $250.000"<<std::endl;

            return 250000;
        case 14:
            std::cout<<"Premio Asegurado: $500.000"<<std::endl;

            return 500000;
        case 15:
            std::cout<<"Premio Asegurado: $750.000"<<std::endl;

            return 750000;
        default:
            return 0;
    }
}



void oferta(int nivel, bool &aceptar,int premioactual){
    int R;
    switch (nivel){
    case 10:
        std::cout<<"Deseas retirarte Por" << premioactual << std::endl;;
        break;
    case 11:
        std::cout<<"Deseas retirarte Por" << premioactual << std::endl;;
        break;
        break;
    case 12:
        std::cout<<"Deseas retirarte Por" << premioactual << std::endl;;
        break;
        break;
    case 13:
        std::cout<<"Deseas retirarte Por" << premioactual << std::endl;;
        break;
        break;
    case 14:
        std::cout<<"Deseas retirarte Por" << premioactual << std::endl;;
        break;
        break;
    }
    std::cout<<"1- Si   2- No"<< std::endl <<"R: ";
    std::cin>>R;
    if (R == 1)
        aceptar = true;
    return;
    
}