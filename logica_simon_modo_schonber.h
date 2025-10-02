#ifndef NOTAS_H_INCLUDED
#define NOTAS_H_INCLUDED
#include <stdbool.h>
typedef struct{
    int *secuencia; //<-------- puntero/array dinamico que guarda las notas aleatorias, ojo el tamaño lo reservamos en la funcion.
    int cant_notas; //<-------- contador de notas
    int max_notas;  //<-------- nivel maximo permitido en el simon (notas maximas)
    int cant_botones_elegidos; //<-------- cant de notas/botones elegidos por el usuario
}t_Simon;
bool ComprobarInputUsuario(const t_Simon *ptr , const int *input, int pos);
void ReproducirSecuencia(const t_Simon *ptr);
void GenerarNota(t_Simon *ptr);
void LiberarMemoriaUsuario(int *ptr);
void LiberarMemoriaSimon(t_Simon *ptr);
int * ReservarMemoriaUsuario(int max_nivel);
t_Simon* ReservarMemoriaSimon(int max_nivel, int cant_elegida);
#endif // NOTAS_H_INCLUDED
