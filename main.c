#include <stdio.h>
#include <stdlib.h>
#include "logica_simon_modo_schonber.h"
#include "motor_grafico.h"
#include <SDL2/SDL.h>
#define MAX_NIVEL 100
#define CANT_BOTONES 4
int main(int argc, char *argv[])
{
    t_Simon *juego = ReservarMemoriaSimon(MAX_NIVEL, CANT_BOTONES);
    int *usuario = ReservarMemoriaUsuario(MAX_NIVEL);
    int flag=1;
    IniciarSubsistemasSDL();
    SDL_Window *ptr_vent = CrearVentana();
    SDL_Renderer *ptr_render = CrearRenderizado(ptr_vent);
    while(flag && juego->cant_notas <= MAX_NIVEL){
        GenerarNota(juego);
        ReproducirSecuencia(juego);
        printf("\n------->>> Repita la secuencia <<<--------- : \n");
        //Ampliamos la condicion del for para salir en caso de que el usuario haya tocado mal un boton.
        for(int i=0; i<juego->cant_notas && flag; i++){
            scanf("%d", usuario+i);
            if(ComprobarInputUsuario(juego, usuario, i))
                printf("todo piola\n");
            else{
                printf("todo mal\n");
                flag=0;
            }
        }
    }
    DestruirSistemaGrafico(ptr_vent, ptr_render);
    LiberarMemoriaSimon(juego);
    LiberarMemoriaUsuario(usuario);
    return 0;
}
