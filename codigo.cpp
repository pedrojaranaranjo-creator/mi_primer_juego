#include <iostream>
using namespace std;

int main(){

    int tablero[3][3];

    
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            tablero[i][j] = 0;
        }
    }

    int jugador = 1;
    int fila, columna;
    int ganador = 0;
    bool empate;

    while(true){

        
        cout << "\nTABLERO:\n";
        for(int i = 0; i < 3; i++){
            for(int j = 0; j < 3; j++){
                cout << tablero[i][j] << " ";
            }
            cout << endl;
        }


        
        cout << "\nTurno del jugador " << jugador << endl;
        cout << "Ingrese fila: ";
        cin >> fila;
        cout << "Ingrese columna: ";
        cin >> columna;

                
        if(fila < 0 || fila > 2 || columna < 0 || columna > 2){
            cout << "Posicion fuera de rango. Intente de nuevo.\n";
            continue;
        }

        
        if(tablero[fila][columna] != 0){
            cout << "Casilla ocupada. Intente de nuevo.\n";
            continue;
        }

        
        tablero[fila][columna] = jugador;

                
        for(int i = 0; i < 3; i++){
            if(tablero[i][0] != 0 &&
               tablero[i][0] == tablero[i][1] &&
               tablero[i][1] == tablero[i][2]){
                ganador = tablero[i][0];
            }
        }

        
        for(int j = 0; j < 3; j++){
            if(tablero[0][j] != 0 &&
               tablero[0][j] == tablero[1][j] &&
               tablero[1][j] == tablero[2][j]){
                ganador = tablero[0][j];
            }
        }

        
        if(tablero[0][0] != 0 &&
           tablero[0][0] == tablero[1][1] &&
           tablero[1][1] == tablero[2][2]){
            ganador = tablero[0][0];
        }

        
        if(tablero[0][2] != 0 &&
           tablero[0][2] == tablero[1][1] &&
           tablero[1][1] == tablero[2][0]){
            ganador = tablero[0][2];
        }

        if(ganador != 0){
            cout << "\nGana el jugador " << ganador << endl;
            break;
        }

                empate = true;

        for(int i = 0; i < 3; i++){
            for(int j = 0; j < 3; j++){
                if(tablero[i][j] == 0){
                    empate = false;
                }
            }
        }

        if(empate){
            cout << "\nEmpate\n";
            break;
        }

                
        if(jugador == 1){
            jugador = 2;
        }else{
            jugador = 1;
        }
    }

    return 0;
}



