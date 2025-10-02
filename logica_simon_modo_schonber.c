#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <stdbool.h>
#include "logica_simon_modo_schonber.h"

t_Simon* ReservarMemoriaSimon(int max_nivel, int cant_elegida){
    //Reservamos memoria para la estructura tda
    t_Simon *ptr;
    ptr = malloc(sizeof(t_Simon));
    //Reservamos memoria para el array dinamico que guarda las notas.
    ptr->secuencia = malloc(max_nivel*sizeof(int));
    if(ptr == NULL || ptr->secuencia == NULL){
        printf("No hay espacio suficiente para reservar memoria.\n");
        exit(1);
    }
    //Inicializamos en 0 la cant ya que hasta el momento no hay notas generadas y los demas
    //los completamos con el nivel y botones elegidos.
    ptr->cant_notas = 0;
    ptr->max_notas = max_nivel;
    ptr->cant_botones_elegidos = cant_elegida;
    return (ptr);
}

void LiberarMemoriaSimon(t_Simon *ptr){
    //Liberamos la memoria reservada despues de que el usuario haya fallado el boton/nota.
    if(ptr){
        free(ptr->secuencia);
        free(ptr);
    }
}

int* ReservarMemoriaUsuario(int max_nivel){
    //Reservamos memoria para tener un conteo/registro del input del usuario.
    int *ptr = malloc(max_nivel*sizeof(int));
    if(ptr == NULL){
        printf("No hay espacio suficiente para reservar memoria.\n");
        exit(2);
    }
    return (ptr);
}

void LiberarMemoriaUsuario(int *ptr){
    //Liberamos la memoria reservada.
    if(ptr){
        free(ptr);
    }
}

void GenerarNota(t_Simon *ptr){
    //Agregamos una nota aleatoria tomando la hora y fecha actual.
    srand(time(NULL));
    ptr->secuencia[ptr->cant_notas] = (1+rand()%ptr->cant_botones_elegidos);
    ptr->cant_notas++;
}

void ReproducirSecuencia(const t_Simon *ptr){
    //Reproducimos la animacion y el sonido del color.
    for(int i=0; i<ptr->cant_notas; i++){
        printf("Boton %d\n", ptr->secuencia[i]);
    }
}

bool ComprobarInputUsuario(const t_Simon *ptr , const int *input, int pos){
    //Verificamos si el usuario acertó la nota.
        if(*(input+pos) != ptr->secuencia[pos])
            return false;
        else
            return true;
}
