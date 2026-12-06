#pragma once

// =====================================================
// MODULO 1: CATALOGO DE TIPOS
// Responsable: [nombre y matricula]
//Nathaly Valdes/ 26162
// Que hace:
//   - Llena el catalogo del Estacionamiento a partir de CATALOGO_INICIAL.
//   - Busca un tipo por su nombre, sin distinguir mayusculas.
//   - Muestra los tipos validos cuando el usuario teclea uno que no existe.
//
// Temas que demuestra: arreglo de registros, cadenas, apuntadores.
// Estructura obligatoria: la busqueda de un tipo devuelve un apuntador
// al TipoVehiculo encontrado, o nullptr si no existe.
// =====================================================

#include <iostream>
#include <string>

#include "utilerias.h"
#include "estacionamiento.h"
#include "utilerias.h"
using namespace std; 

void inicializarCatalogo(Estacionamiento& est) {
    est.tipos[0] = { "SUV", 2, 40 };
    est.tipos[1] = { "SEDAN", 2, 30 };
    est.tipos[2] = { "COMPACTO", 3, 20 };
}

TipoVehiculo* buscarTipo(Estacionamiento& est, const string& texto) {
    string buscado = aMayusculas(texto);
    for (int i = 0; i < NUM_TIPOS; i++) {
        if (aMayusculas(est.tipos[i]. nombre) ==buscado) {
            return &est.tipos[i];
        }
    }
    return nullptr;
}
int filaDeTipo(Estacionamiento& est, const TipoVehiculo* tipo){
    return (int)(tipo - est.tipos);
}

void mostrarTiposValidos(Estacionamiento& est) {
    cout << "Tipos validos: ";
    for (int i = 0; i <NUM_TIPOS; i++) {
        cout << est.tipos[i].nombre; 
        if (i < NUM_TIPOS - 1) {
            cout << ", ";
        }
    }
    cout << endl;
}
    

// ---------- Antes de programar, responde en tu receta ----------
//
// 1. ¿Que recibe cada una de tus funciones y que devuelve?
// 2. ¿Cuales de tus funciones modifican el Estacionamiento y cuales solo
//    lo leen? ¿Que tipo de paso le corresponde a cada una?
// 3. Si el usuario teclea "suv", ¿como lo comparas con "SUV"?
//    Revisa las funciones de utilerias.h.
// 4. ¿Por que conviene que la busqueda devuelva un apuntador y no una
//    copia del TipoVehiculo? ¿Que pasa si alguien modifica la copia?
// 5. ¿Que devuelves si el tipo no existe? ¿Como lo revisa quien te llama?
// 6. ¿Tu ciclo se detiene en 3 o en NUM_TIPOS? ¿Que pasaria si el
//    equipo 1 agrega un tipo nuevo?
//
// ---------- Nota de C++: de un apuntador a la fila de la matriz ----------
//
// Los modulos 2 y 3 necesitan saber en que fila de la matriz esta un tipo.
// Si tienes un apuntador a un elemento del arreglo est.tipos, puedes
// obtener su posicion restandole el inicio del arreglo:
//
//     TipoVehiculo* tipo = &est.tipos[2];   // apunta al tercer tipo
//     int fila = tipo - est.tipos;          // fila vale 2
//
// Funciona porque el nombre de un arreglo (est.tipos) se comporta como
// un apuntador a su primer elemento, y la resta de dos apuntadores al
// mismo arreglo da cuantos elementos hay entre ellos.
//
// ---------- Escribe aqui tus funciones ----------
void incializarCatalogo(Estacionamiento& este);
TipoVehiculo* buscarTipo(Estacionamiento& est, const string& texto); 
int filaDeTipo(Estacionamiento& est, const TipoVehiculo* tipo);
void mostrarTiposValidos(Estacionamiento& est);