#pragma once

// =====================================================
// MODULO 6: CARACTERISTICA UNICA
// Responsable: [nombre y matricula, o "Todo el equipo" en equipos de 5]
//
// Cada equipo implementa solo su caracteristica (seccion 2.5 de
// PROYECTO.md). Borren las guias de los demas equipos y dejen la suya.
//
// Regla: esta caracteristica no modifica los modulos 1 a 5. Se conecta
// desde main.cpp, en los puntos marcados con "CONEXION".
// Estructura obligatoria: recibe al menos un dato por apuntador.
// =====================================================

#include <iostream>
#include <iomanip>
#include <string>

#include "utilerias.h"
#include "estacionamiento.h"
using namespace std;

// ---------- Equipo 4: ticket de salida ----------
//
// 1. ¿Donde guardas la tarifa de cada tipo? Revisa las pistas del
//    TipoVehiculo y el CATALOGO_INICIAL.
//    Se guarda como un campo dentro de TipoVehiculo (por ejemplo, int tarifa = 0)
//    y se inicializa en CATALOGO_INICIAL.
//
// 2. El folio nunca se repite. ¿A que registro le pertenece?
//    Pertenece a Estacionamiento (por ejemplo, siguienteFolio), y va aumentando
//    con cada ticket que se emite.
//
// 3. Con un apuntador al cajon que salio, ¿como sabes su tipo y su lote?
//    Desde el apuntador al cajon saco su codigo de lote (ej. "SUV-01") y con el
//    indice/fila de su tipo en el catalogo obtengo su TipoVehiculo (nombre y tarifa).
//
// 4. Para el resumen, ¿que datos acumulas con cada ticket y a que
//    registro le pertenecen?
//    Se acumulan en Estacionamiento: la cantidad de tickets emitidos y el total
//    cobrado (sumando la tarifa del tipo).
//
// 5. ¿Como imprimes el folio con 4 digitos (0001)? Revisa setw y setfill:
//
//     std::cout << std::setfill('0') << std::setw(4) << folio
//               << std::setfill(' ');   // regresa el relleno a espacios.



inline void imprimirFolio4Digitos(int folio) {
std::cout << std::setfill('0') << std::setw(4) << folio
 << std::setfill(' ');
}


inline void emitirTicketSalida(Estacionamiento& estacionamiento, Cajon* cajon, int filaTipo) {
    if (cajon == nullptr || filaTipo < 0 || filaTipo >= NUM_TIPOS) {
        std::cout << "No hay informacion para emitir el ticket.\n";
return;
}

int folioActual = estacionamiento.siguienteFolio;
 int tarifaTipo = estacionamiento.tipos[filaTipo].tarifa;
 std::string nombreTipo = estacionamiento.tipos[filaTipo].nombre;
 std::string codigoLote = cajon->codigo;

estacionamiento.ticketsEmitidos += 1;
estacionamiento.totalCobrado += tarifaTipo;
estacionamiento.siguienteFolio += 1;

    std::cout << "================================" << '\n';
    std::cout << "  ESTACIONAMIENTO LA SALLE\n";
    std::cout << "  TICKET DE SALIDA\n";
    std::cout << "================================\n";
    std::cout << "Folio:   ";
    imprimirFolio4Digitos(folioActual);
    std::cout << "\n";
    std::cout << "Lote:    " << codigoLote << "\n";
    std::cout << "Tipo:    " << nombreTipo << "\n";
    std::cout << "Tarifa:  $" << tarifaTipo << "\n";
    std::cout << "================================\n";
    std::cout << "  Gracias por su visita\n";
    std::cout << "================================\n";
}


inline void mostrarResumenTickets(const Estacionamiento& estacionamiento) {
std::cout << "--- RESUMEN DE TICKETS ---\n";
if (estacionamiento.ticketsEmitidos == 0) {
    std::cout << "Tickets emitidos: 0\n";
    std::cout << "Total cobrado: $0\n";
} else {
    std::cout << "Tickets emitidos: " << estacionamiento.ticketsEmitidos << "\n";
    std::cout << "Total cobrado: $" << estacionamiento.totalCobrado << "\n";
 }
}

