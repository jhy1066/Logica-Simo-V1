#include "motor_grafico.h"
#include <SDL2/SDL.h>
#include <stdio.h>
void IniciarSubsistemasSDL(){

    if(SDL_Init(SDL_INIT_VIDEO | SDL_INIT_AUDIO))
        printf("Error al iniciar SDL: %s", SDL_GetError());
    else
        printf("SDL iniciado.\n");
}

void DestruirSistemaGrafico(SDL_Window *ptr_win, SDL_Renderer *ptr_rend){

    SDL_DestroyRenderer(ptr_rend);
    SDL_DestroyWindow(ptr_win);
    SDL_Quit();
}

SDL_Window* CrearVentana(){

    SDL_Window *ptr = SDL_CreateWindow("Simon Game",
                                   SDL_WINDOWPOS_CENTERED, //x
                                   SDL_WINDOWPOS_CENTERED, //y
                                   1366, //h
                                   768, //w
                                   SDL_WINDOW_SHOWN);

    if(ptr == NULL){
        printf("Error al crear ventana: %s\n", SDL_GetError());
        SDL_Quit();
    }
    else{
        printf("Ventana iniciada correctamente.\n");
        return (ptr);
    }
}

SDL_Renderer* CrearRenderizado(SDL_Window *ptr_win){

    SDL_Renderer *ptr_rend = SDL_CreateRenderer(ptr_win, -1,
      SDL_RENDERER_ACCELERATED | SDL_RENDERER_PRESENTVSYNC);

    if(ptr_rend == NULL){
        printf("Error al crear el renderizador: %s\n", SDL_GetError());
        SDL_DestroyRenderer(ptr_rend);
        SDL_DestroyWindow(ptr_win);
        SDL_Quit();
    }
    else{
        printf("Renderizador iniciado correctamente.\n");
        return ptr_rend;
    }
}
