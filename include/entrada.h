#pragma once

// =====================================================
// MODULO 2: REGISTRO DE ENTRADA
// Responsable: [  Lucia Tavares 26110]
//
// Que hace:
//   - Pide el tipo de vehiculo y lo valida con el catalogo (modulo 1).
//   - Busca el primer cajon libre de esa zona, de izquierda a derecha.
//   - Ocupa el cajon y muestra el codigo del lote (modulo 4).
//   - Rechaza tipos que no existen y zonas llenas.
//
// Temas que demuestra: matriz, apuntadores, paso por referencia.
// Estructura obligatoria: la busqueda del primer cajon libre devuelve un
// apuntador al Cajon, o nullptr si la zona esta llena. La entrada ocupa
// el cajon a traves de ese apuntador.
// =====================================================

#include <iostream>
#include <string>
#include "utilerias.h"
#include "estacionamiento.h"
#include "catalogo.h"
#include "codigos_lote.h"

// ---------- Antes de programar, responde en tu receta ----------
//
// 1. Con el tipo encontrado, ¿como sabes en que fila de la matriz buscar?
//    Revisa la nota de C++ de catalogo.h.
// 2. ¿Hasta que columna recorres la fila: hasta MAX_CAJONES o hasta la
//    capacidad de ese tipo? ¿Por que?
// 3. ¿Que devuelves si no hay cajon libre? ¿Quien muestra el mensaje de
//    rechazo?
// 4. Al ocupar un cajon a traves de un apuntador, ¿se modifica el cajon
//    de la matriz o una copia?
// 5. ¿Que otros datos del Cajon deberias guardar al ocuparlo?
//    Revisa las pistas de estacionamiento.h.
//
// ---------- Conexion con la caracteristica unica ----------
//
// La caracteristica unica de algunos equipos necesita actuar justo
// despues de una entrada (por ejemplo, guardar la hora). Esa conexion se
// escribe en main.cpp, no en este archivo.
//
// PISTA: para que main.cpp pueda conectarla, ¿que conviene que devuelva tu
//        funcion principal? Piensa en el cajon que acabas de ocupar, o en
//        nullptr si la entrada se rechazo.
//
// Ejemplo de como lo usaria main.cpp:
//
//     Cajon* cajon = /* tu funcion de entrada */;
//     if (cajon != nullptr) {
//         // aqui se conecta la caracteristica unica
//     }
//
// ---------- Escribe aqui tus funciones ----------
// Busca el primer cajon libre de la fila (zona) indicada, de izquierda a derecha.
// Solo recorre hasta la capacidad del tipo, no hasta MAX_CAJONES.
// Devuelve un apuntador al Cajon, o nullptr si la zona esta llena.
inline Cajon* buscarCajonLibre(Estacionamiento& est, int fila) {
    int capacidad = est.tipos[fila].capacidad;

    for (int columna = 0; columna < capacidad; columna++) {
        if (!est.cajones[fila][columna].ocupado) {
            return &est.cajones[fila][columna];
        }
    }
    return nullptr;
}

// Registra la entrada de un vehiculo.
// Devuelve un apuntador al cajon ocupado, o nullptr si hubo rechazo.
inline Cajon* registrarEntrada(Estacionamiento& est) {
    std::string nombre = aMayusculas(leerCadena("Tipo de vehiculo: "));

    // Modulo 1: buscar el tipo en el catalogo
    TipoVehiculo* tipo = buscarTipo(est, nombre);
    if (tipo == nullptr) {
        std::cout << "Tipo de vehiculo no valido." << std::endl;
        mostrarTiposValidos(est);
        return nullptr;
    }

    // La fila es la posicion del tipo en el arreglo de tipos
    int fila = tipo - est.tipos;

    Cajon* cajon = buscarCajonLibre(est, fila);
    if (cajon == nullptr) {
        std::cout << "Zona llena: no hay cajones libres para " << tipo->nombre << "." << std::endl;
        return nullptr;
    }

    // Ocupar el cajon a traves del apuntador (modifica la matriz, no una copia)
    cajon->ocupado = true;

    // La columna es la posicion del cajon dentro de su fila
    int columna = cajon - est.cajones[fila];
    cajon->codigo = armarCodigoLote(est, fila, columna);

    std::cout << "Entrada registrada." << std::endl;
    std::cout << "Tipo: " << tipo->nombre << std::endl;
    std::cout << "Codigo del lote: " << armarCodigoLote(est, fila, columna) << std::endl;

    return cajon;
}