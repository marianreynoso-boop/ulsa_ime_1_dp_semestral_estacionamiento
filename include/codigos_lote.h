#pragma once

// =====================================================
// MODULO 4: CODIGOS DE LOTE
// Responsable: [nombre y matricula]
//
// Que hace:
//   - Arma el codigo de un lote a partir de su fila y su columna.
//     Ejemplo: fila 0 (SUV), columna 0 -> "SUV-01".
//   - Convierte un codigo tecleado por el usuario en su cajon.
//     Ejemplo: "suv-02" -> el cajon de la fila 0, columna 1.
//
// Temas que demuestra: manipulacion de cadenas, apuntadores, funciones.
// Estructura obligatoria: la conversion de un codigo devuelve un
// apuntador al Cajon, o nullptr si el codigo no es valido.
//
// IMPORTANTE: los modulos 2 y 3 usan tus funciones. Acuerda con ellos,
// desde el inicio, como se llaman, que reciben y que devuelven.
// =====================================================

#include <string>
#include <cctype>

#include "utilerias.h"
#include "estacionamiento.h"

// ---------- Antes de programar, responde en tu receta ----------
//
// Para armar un codigo:
// 1. ¿Como conviertes un numero en texto? Revisa to_string.
// 2. La columna 0 es el cajon 01. ¿Que le sumas a la columna?
// 3. ¿Como agregas el 0 a la izquierda cuando el numero es menor que 10?
//
// Para convertir un codigo en su cajon:
// 4. ¿Que partes tiene un codigo? ¿Que caracter las separa?
//    Revisa find y substr de la clase string.
// 5. ¿Que codigos no son validos? Piensa en "SUV01", "SUV-", "-01",
//    "MOTO-01" (tipo inexistente), "SUV-00", "SUV-09" y "SUV-0A".
// 6. ¿Como sabes que la parte del numero solo tiene digitos antes de
//    convertirla? Revisa isdigit y stoi.
// 7. Con el tipo y el numero, ¿como llegas al cajon de la matriz?
//    Un lote existe solo si su numero esta entre 1 y la capacidad de su
//    tipo (seccion 2.1). ¿Por que no basta con revisar MAX_CAJONES?
// 8. ¿Por que devuelves un apuntador al cajon y no una copia?
//
// Ejemplo de find y substr:
//
//     std::string texto = "SUV-02";
//     std::size_t guion = texto.find('-');           // guion vale 3
//     std::string parte1 = texto.substr(0, guion);   // "SUV"
//     std::string parte2 = texto.substr(guion + 1);  // "02"
//     // Si no hay guion, find devuelve std::string::npos.
//
// ---------- Escribe aqui tus funciones ----------

inline std::string armarCodigoLote(const Estacionamiento& est, int fila, int columna) {

    std::string tipo = est.tipos[fila].nombre;

    int numeroCajon = columna + 1;

    std::string numeroTexto = std::to_string(numeroCajon); // convierte el número a texto

    if (numeroCajon < 10) {
        numeroTexto = "0" + numeroTexto;
    }

    std::string codigo = tipo + "-" + numeroTexto; // junta letras, guión y número para el código de cajón

    return codigo;
}

inline Cajon* buscarCajon(Estacionamiento& est, const std::string& codigo) {

    std::string codigoMayusculas = aMayusculas(codigo); // convierte el código a mayúsculas

    std::size_t guion = codigoMayusculas.find('-'); // busca la posición del guión

    if (guion == std::string::npos) {  // checa si el código tiene guión
        std::cout << "Codigo de lote no valido.\n";
        return nullptr;
    }

    std::string tipo = codigoMayusculas.substr(0, guion);
    std::string numeroTexto = codigoMayusculas.substr(guion + 1);

    if (tipo.empty() || numeroTexto.empty()) {
        std::cout << "Codigo de lote no valido.\n";
        return nullptr;
    }

    int fila = -1;

    for (int i = 0; i < NUM_TIPOS; i++) {  // busca el tipo de carro
        if (est.tipos[i].nombre == tipo) {
            fila = i;
            break;
        }
    }

    if (fila == -1) {  // revisa si el tipo de carro existe
        std::cout << "Codigo de lote no valido.\n";
        return nullptr;
    }

    for (char caracter : numeroTexto) {  // revisa cada caracter de numeroTexto de que sean numeros y no letras
        if (!std::isdigit(static_cast<unsigned char>(caracter))) {
            std::cout << "Codigo de lote no valido.\n";
            return nullptr;
        }
    }

    int numeroCajon = std::stoi(numeroTexto); // convierte el numero de cajon a entero
    int capacidad = est.tipos[fila].capacidad; // obtiene la capacidad del tipo de carro

    if (numeroCajon < 1 || numeroCajon > capacidad) {
        std::cout << "Codigo de lote no valido.\n";
        return nullptr;
    }

    int columna = numeroCajon - 1;

    return &est.cajones[fila][columna]; // devuelve el apuntador al cajón
}