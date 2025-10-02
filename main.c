#include <stdio.h>
#include <stdlib.h>
#include "logica_simon_modo_schonber.h"
#define MAX_NIVEL 100
#define CANT_BOTONES 4
int main()
{
    t_Simon *juego = ReservarMemoriaSimon(MAX_NIVEL, CANT_BOTONES);
    int *usuario = ReservarMemoriaUsuario(MAX_NIVEL);
    int flag=1;
    while(flag && juego->cant_notas <= MAX_NIVEL){
        GenerarNota(juego);
        ReproducirSecuencia(juego);
        printf("\n------->>> Repita la secuencia <<<--------- : \n");
        for(int i=0; i<juego->cant_notas; i++){
            scanf("%d", usuario+i);
            if(ComprobarInputUsuario(juego, usuario, i))
                printf("todo piola\n");
            else{
                printf("todo mal\n");
                flag=0;
                break; //Solo para salir del for.
            }
        }
    }
    LiberarMemoriaSimon(juego);
    LiberarMemoriaUsuario(usuario);
    return 0;
}
