#include "../include/evento.h"

struct rep_evento {
    /************ Parte 4.1 ************/
    /*Escriba el código a continuación */
    int id;
    char descripcion[MAX_DESCRIPCION];
    TFecha fecha;

    /****** Fin de parte Parte 4.1 *****/
};

TEvento crearTEvento(int id, const char descripcion[MAX_DESCRIPCION], TFecha fecha) {
    /************ Parte 4.2 ************/
    /*Escriba el código a continuación */
    TEvento nuevoEvento = new rep_evento;
    nuevoEvento->id = id;
    strcpy(nuevoEvento->descripcion, descripcion);
    nuevoEvento->fecha = fecha;
    return nuevoEvento;
    /****** Fin de parte Parte 4.2 *****/
}

void imprimirTEvento(TEvento evento) {
    /************ Parte 4.3 ************/
    /*Escriba el código a continuación */
    printf("Evento %d: %s\n", evento->id, evento->descripcion);
    printf("Fecha: "); imprimirTFecha(evento->fecha);
    /****** Fin de parte Parte 4.3 *****/
}

void liberarTEvento(TEvento &evento) {
    /************ Parte 4.4 ************/
    /*Escriba el código a continuación */
    liberarTFecha(evento->fecha);
    delete evento;
    evento = NULL;
    /****** Fin de parte Parte 4.4 *****/
}

int idTEvento(TEvento evento) {
    /************ Parte 4.4 ************/
    /*Escriba el código a continuación */
    /****** Fin de parte Parte 4.4 *****/
    return evento->id;
}

TFecha fechaTEvento(TEvento evento) {
    /************ Parte 4.4 ************/
    /*Escriba el código a continuación */
     return evento->fecha;
    /****** Fin de parte Parte 4.4 *****/
}

void posponerTEvento(TEvento &evento, int dias) {
    /************ Parte 4.5 ************/
    /*Escriba el código a continuación */
    aumentarTFecha(evento->fecha, dias);
    /****** Fin de parte Parte 4.5 *****/
}


/////////////////////////////////
////// FIN CÓDIGO TAREA 1 //////
/////////////////////////////////

/*-----------------------------*/

///////////////////////////
////// FUNCION NUEVA //////
///////////////////////////

// Retorna una copia del evento
TEvento copiarTEvento(TEvento evento) {
    TFecha copiafecha = copiarTFecha(evento->fecha);
    return crearTEvento(evento->id,evento->descripcion,copiafecha);
    
}
