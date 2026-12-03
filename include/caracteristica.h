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
#include <ctime>

#include "utilerias.h"
#include "estacionamiento.h"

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





[Inicio
formatearFolio(folio)
MOSTRAR folio con ceros a la izquierda a 4 digitos
RESTAURAR relleno de espacios
FIN PROCEDIMIENTO

PROCEDIMIENTO emitirTicket(estacionamiento, cajon, filaTipo)
SI cajon == nullptr O filaTipo < 0 O filaTipo >= NUM_TIPOS
    RETORNAR
FIN SI

folio <- estacionamiento.siguienteFolio
tarifa <- estacionamiento.tipos[filaTipo].tarifa
tipo <- estacionamiento.tipos[filaTipo].nombre

estacionamiento.ticketsEmitidos <- estacionamiento.ticketsEmitidos + 1
estacionamiento.totalCobrado <- estacionamiento.totalCobrado + tarifa
estacionamiento.siguienteFolio <- estacionamiento.siguienteFolio + 1

MOSTRAR encabezado del ticket
MOSTRAR folio formateado a 4 digitos
MOSTRAR cajon->codigo
MOSTRAR tipo
MOSTRAR tarifa
MOSTRAR despedida del ticket
FIN PROCEDIMIENTO

PROCEDIMIENTO mostrarResumenTickets(estacionamiento)
MOSTRAR titulo del resumen
SI estacionamiento.ticketsEmitidos == 0
    MOSTRAR tickets emitidos: 0
    MOSTRAR total cobrado: $0
SINO
    MOSTRAR tickets emitidos
    MOSTRAR total cobrado
FIN SI
FIN PROCEDIMIENTO
]
