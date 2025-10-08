#ifndef MOTOR_GRAFICO_H_INCLUDED
#define MOTOR_GRAFICO_H_INCLUDED
#include <SDL2/SDL.h>

void IniciarSubsistemasSDL();
void DestruirSistemaGrafico(SDL_Window *ptr_win, SDL_Renderer *ptr_rend);
SDL_Window* CrearVentana();
SDL_Renderer* CrearRenderizado(SDL_Window *ptr_win);

#endif // MOTOR_GRAFICO_H_INCLUDED
