// Proyecto Semestral: Simulador de Acceso a Estacionamiento
// Programa principal (bloque de integracion, de todo el equipo).
//
// Compilar (desde la carpeta del proyecto):
//   g++ -Wall -Wextra -std=c++17 -Iinclude src/main.cpp -o estacionamiento
// Ejecutar en macOS:
//   ./estacionamiento
// Ejecutar en Windows:
//   .\estacionamiento.exe
//
// Lean PROYECTO.md antes de escribir codigo.

#include <iostream> 

#include "utilerias.h"
#include "estacionamiento.h"
#include "catalogo.h"
#include "codigos_lote.h"
#include "entrada.h"
#include "salida.h"
#include "mapa.h"
#include "caracteristica.h"
using namespace std; 

int main() {
    // Todos los datos del programa viven en esta variable.
    // Se pasa por referencia a cada modulo. No usen variables globales.
    Estacionamiento est;

    // TODO: llenen el catalogo con la funcion (SUV, SEDAN, COMACTO).
inicializarCatalogo(est) ;
    // CONEXION 0, al iniciar, antes del menu (equipo 1, validar el
    //             catalogo). Si el catalogo no es valido, el programa
    //             termina sin mostrar el menu.

    // TODO: menu que se repite hasta elegir "Salir".
    //       Una opcion que no existe se rechaza con un mensaje.
    //
    // Menu base:
    //   1. Registrar entrada
    //   2. Registrar salida
    //   3. Mostrar mapa
    //   4. Salir
    //
    // PISTA: ¿que funcion de utilerias.h usan para leer la opcion?
    // PISTA: ¿que estructura de control conviene para elegir entre varias
    //        opciones: varios if o un switch?

    // ---------- Puntos de conexion de la caracteristica unica ----------
    //
    // Los modulos 1 a 5 no saben nada de la caracteristica unica. Se
    // conecta aqui, en main.cpp, en estos puntos:
    //
    // CONEXION 1, despues de registrar una entrada (equipos 2 y 3):
    //
    //     Cajon* cajon = /* funcion de entrada del modulo 2 */;
    //     if (cajon != nullptr) {
    //         // llamar aqui a la caracteristica unica
    //     }
    //
    // CONEXION 2, despues de registrar una salida (equipos 3 y 4):
    //     igual que la conexion 1, con la funcion de salida del modulo 3.
    //
    // CONEXION 3, antes de terminar el programa (equipos 2, 3 y 4,
    //             resumenes).
    //
    // CONEXION 4, una opcion nueva del menu (equipo 5, reporte).
    //

    // ---------- Escenario obligatorio (seccion 2.4) ----------
    //
    // El menu debe permitir ejecutar estos pasos, en este orden:
    //
    // Paso 1: mostrar el mapa con el estacionamiento vacio.
    // Paso 2: intentar registrar un tipo que no existe (rechazo).
    // Paso 3: registrar dos SUV y uno mas (rechazo por zona llena).
    //         Equipo 2: tres SUV y uno mas.
    // Paso 4: registrar un SEDAN y un COMPACTO.
    // Paso 5: mostrar el mapa.
    // Paso 6: registrar la salida de suv-01, en minusculas.
    // Paso 7: intentar sacar de nuevo SUV-01 (rechazo por lote libre).
    // Paso 8: intentar sacar SUV-09 (rechazo por lote inexistente) y
    //         SUV01 (rechazo por formato).
    // Paso 9: registrar un SUV nuevo: ocupa de nuevo SUV-01.
    // Paso 10: mostrar el mapa.
    // Paso 11: ejecutar los pasos de la caracteristica unica del equipo.
    // Paso 12: teclear una opcion de menu inexistente (rechazo) y salir.

   
   int opcion;

    do {
        cout << endl;
        cout << "1. Registrar entrada" << endl;
        cout << "2. Registrar salida" << endl;
        cout << "3. Mostrar mapa" << endl;
        cout << "4. Salir" << endl;
        

        opcion = leerEntero("Opcion: ");

        switch (opcion) {
            case 1: {
                Cajon* cajon = registrarEntrada(est);

                // CONEXION 1: punto para una caracteristica despues de la entrada.
                (void)cajon;
                break;
            }

            case 2: {
                Cajon* cajon = registrarSalida(est);

                // CONEXION 2: emitir el ticket solo si la salida fue valida.
                if (cajon != nullptr) {
                    int filaTipo = -1;

                    for (int fila = 0; fila < NUM_TIPOS && filaTipo == -1; ++fila) {
                        for (int columna = 0; columna < MAX_CAJONES; ++columna) {
                            if (&est.cajones[fila][columna] == cajon) {
                                filaTipo = fila;
                                break;
                            }
                        }
                    }

                    emitirTicketSalida(est, cajon, filaTipo);
                }
                break;
            }

            case 3:
                mostrarMapa(est);
                break;

            case 4:
                // CONEXION 3: resumen antes de terminar.
                mostrarResumenTickets(est);
                break;

            default:
                cout << "Opcion no valida." << endl;
                break;
        }
    } while (opcion != 4);

    return 0;
}
