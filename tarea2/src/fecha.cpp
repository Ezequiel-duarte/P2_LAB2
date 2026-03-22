#include "../include/fecha.h"

struct rep_fecha
{
    /************ Parte 2.1 ************/
    /*Escriba el código a continuación */
    nat dia, mes, anio;
    /****** Fin de parte Parte 2.1 *****/
};

TFecha crearTFecha(nat dia, nat mes, nat anio)
{
    TFecha nuevaFecha = NULL;
    /************ Parte 3.1 ************/
    /*Escriba el código a continuación */
    nuevaFecha = new rep_fecha;
    nuevaFecha->dia = dia;
    nuevaFecha->mes = mes;
    nuevaFecha->anio = anio;
    /****** Fin de parte Parte 3.1 *****/
    return nuevaFecha;
}

void liberarTFecha(TFecha &fecha)
{
    /************ Parte 3.3 ************/
    /*Escriba el código a continuación */
    delete fecha;
    fecha = NULL;
    /****** Fin de parte Parte 3.3 *****/
}
void imprimirTFecha(TFecha fecha)
{
    /************ Parte 3.5 ************/
    /*Escriba el código a continuación */
    printf("%d/%d/%d\n", fecha->dia, fecha->mes, fecha->anio);
    /****** Fin de parte Parte 3.5 *****/
}

bool esBisiesto(nat anio)
{
    bool bisiesto = false;
    if ((anio % 4 == 0) && (anio % 100 != 0))
    {
        bisiesto = true;
    }
    else if (anio % 400 == 0)
    {
        bisiesto = true;
    }
    return bisiesto;
}

nat diasMes(nat mes, nat anio)
{
    nat dias = 0;
    if (mes == 2 && esBisiesto(anio))
    {
        dias = 29;
    }
    else if (mes == 2 && !esBisiesto(anio))
    {
        dias = 28;
    }
    else if (mes == 4 || mes == 6 || mes == 9 || mes == 11)
    {
        dias = 30;
    }
    else
    {
        dias = 31;
    }
    return dias;
}

void aumentarTFecha(TFecha &fecha, nat dias)
{
    /************ Parte 3.9 ************/
    /*Escriba el código a continuación */
    /*Recuerde que las funciones auxiliares
      deben declararse antes de ser utilizadas*/
    fecha->dia += dias;
    while (fecha->dia > diasMes(fecha->mes, fecha->anio))
    {
        fecha->dia -= diasMes(fecha->mes, fecha->anio);
        fecha->mes++;
        if (fecha->mes > 12)
        {
            fecha->mes = 1;
            fecha->anio++;
        }
    }
    /****** Fin de parte Parte 3.9 *****/
}

int convertirFecha(TFecha fecha)
{
    int convertfecha = fecha->anio * 10000 + fecha->mes * 100 + fecha->dia;
    return convertfecha;
}

int compararTFechas(TFecha fecha1, TFecha fecha2)
{
    int res = 0;
    /************ Parte 3.10 ************/
    /*Escriba el código a continuación */
    if (convertirFecha(fecha1) > convertirFecha(fecha2))
    {
        res = 1;
    }
    else if (convertirFecha(fecha1) == convertirFecha(fecha2))
    {
        res = 0;
    }
    else
    {
        res = -1;
    }
    /****** Fin de parte Parte 3.10 *****/
    return res;
}

/////////////////////////////////
////// FIN CÓDIGO TAREA 1 //////
/////////////////////////////////

/*-----------------------------*/

///////////////////////////
////// FUNCION NUEVA //////
///////////////////////////

// Retorna una copia de la fecha
TFecha copiarTFecha(TFecha fecha) {
    return crearTFecha(fecha->dia,fecha->mes,fecha->anio);
}
