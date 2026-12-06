#pragma once

// =====================================================
// MODULO 5: MAPA DEL ESTACIONAMIENTO
// Responsable: [Gilberto Cantu-26078]
//
// Que hace:
//   - Muestra la matriz de cajones: X para ocupado, . para libre y
//     - para un cajon que no existe en esa zona (su capacidad es menor
//     que MAX_CAJONES).
//   - Todas las filas muestran MAX_CAJONES columnas.
//   - Debe cumplir fielmente el formato de la seccion 2.6 de PROYECTO.md.
//
// Temas que demuestra: matriz, ciclos anidados.
// =====================================================

#include <iostream>
#include <iomanip>

#include "estacionamiento.h"
using namespace std;


// ---------- Antes de programar, responde en tu receta ----------
//
// 1. Tu modulo solo lee el Estacionamiento. ¿Que tipo de paso le
//    corresponde: por valor, por referencia o por referencia constante?
//    ¿Por que no conviene pasarlo por valor?
// 2. ¿Que recorre el ciclo de afuera y que recorre el de adentro?
// 3. El encabezado (1 2 3) llega hasta MAX_CAJONES. ¿Que pasa con tu
//    mapa si el equipo 2 cambia esa constante?
// 4. Para cada cajon, ¿como decides si imprimes X, . o -? ¿En que orden
//    revisas las condiciones? Pista: un cajon cuya columna es mayor o
//    igual que la capacidad de su tipo no existe.
// 5. Si escribes la funcion en dos partes (encabezado y filas), ¿que
//    hace cada una?
//
// Nota de C++: setw(n) reserva n espacios para el siguiente dato.
// left y right siguen activos hasta que los cambies:
//
//     std::cout << std::left << std::setw(12) << "TIPO";
//     std::cout << std::right << std::setw(3) << 1;
//
// ---------- Escribe aqui tus funciones ----------
inline void mostrarEncabezadoMapa(){
std::cout << "/n--- MAPA DEL ESTACIONAMIENTO ---/n";
std::cout << std::left << std::setw(12) << "TIPO";
for (int columna = 0; columna < MAX_CAJONES; ++columna) {
    std::cout <<std::right << std::setw(3)
<<columna + 1;
}
std::cout << '\n';
} 
inline void mostrarFilaMapa(
    const Estacionamiento& estacionamiento,
    int fila 
){ 
    std::cout << std::left << std::setw(12)
    << estacionamiento.tipos[fila].nombre;
for (int columna = 0;
columna < MAX_CAJONES;
++columna) { 
if (columna >= estacionamiento.tipos[fila].capacidad) {
    std::cout << std::right << std::setw(3)
<< "-";
}
else if (estacionamiento.cajones[fila][columna].ocupado){
    std::cout << std::right << std::setw(3)
    << "X";
}
else{
    std::cout << std::right << std::setw(3)
    <<".";
}
}
std::cout <<'\n';
}
inline void mostrarMapa(
const Estacionamiento& estacionamiento    
) {
    mostrarEncabezadoMapa();
    for (int fila = 0; fila < NUM_TIPOS; ++fila) {
        mostrarFilaMapa(estacionamiento, fila);
    }
std::cout <<"\nX: ocupado  .: libre  -: no existe\n";
}