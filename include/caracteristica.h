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

// ---------- Equipos 1 y 2: el cambio en estacionamiento.h ----------
//
// Agregar MOTO (equipo 1) o ampliar las zonas (equipo 2) se hace solo en
// estacionamiento.h. ¿Que lineas cambian? Si tuvieron que tocar un
// modulo, el programa no estaba bien generalizado.

// ---------- Equipo 1: validar el catalogo al iniciar ----------
//
// 1. ¿Que errores puede tener un catalogo escrito a mano? Revisa la
//    lista de la seccion 2.5 de PROYECTO.md.
// 2. Para encontrar nombres repetidos, ¿con que comparas cada tipo?
//    ¿Por que necesitas dos ciclos, uno dentro del otro?
// 3. ¿Como revisas que un nombre solo tenga letras mayusculas?
//    Revisa isupper de <cctype>.
// 4. Si hay varios errores, ¿como los muestras todos y no solo el
//    primero?
// 5. ¿Que devuelve tu funcion para que main.cpp sepa si debe terminar?
// 6. El nombre de un arreglo se comporta como un apuntador a su primer
//    elemento. ¿Como recibes el catalogo por apuntador?
//
//     void mostrar(const TipoVehiculo* tipos, int cantidad);

// ---------- Equipo 2: alerta y resumen de saturacion ----------
//
// 1. Despues de una entrada, ¿como sabes si la zona quedo llena?
//    ¿Cuentas los cajones ocupados o guardas un contador?
// 2. ¿Donde guardas cuantas veces se lleno cada zona? ¿A que registro
//    le pertenece ese dato?
// 3. Segun la seccion 2.5, cada entrada que deja la zona llena cuenta
//    una vez. ¿Donde haces la revision para que cuente bien?
// 4. Para la recomendacion, ¿como separas los nombres con coma sin dejar
//    una coma al final?

// ---------- Equipo 3: tiempo de estancia ----------
//
// 1. ¿En que momento se toma la hora de entrada y donde se guarda?
//    Revisa las pistas del Cajon en estacionamiento.h.
// 2. Si tu funcion recibe un Cajon*, ¿puede guardar la hora en el cajon
//    de la matriz?
// 3. Al salir, ¿la hora de entrada sigue guardada en el cajon?
// 4. Para el resumen, ¿que datos necesitas acumular durante toda la
//    ejecucion? ¿A que registro le pertenecen?
// 5. Para la estancia mas larga, ¿que guardas ademas de los segundos?
// 6. ¿Que pasa con el promedio si no hubo salidas?
//
// Ejemplo de <ctime>:
//
//     time_t entrada = time(nullptr);              // hora actual
//     time_t salida = time(nullptr);
//     double segundos = difftime(salida, entrada); // segundos entre ambas
//
//     char texto[9];                               // "HH:MM:SS" + fin de texto
//     tm* hora = localtime(&entrada);              // apuntador a la hora
//     strftime(texto, sizeof(texto), "%H:%M:%S", hora);

// ---------- Equipo 4: ticket de salida ----------
//
// 1. ¿Donde guardas la tarifa de cada tipo? Revisa las pistas del
//    TipoVehiculo y el CATALOGO_INICIAL.
// 2. El folio nunca se repite. ¿A que registro le pertenece?
// 3. Con un apuntador al cajon que salio, ¿como sabes su tipo y su lote?
// 4. Para el resumen, ¿que datos acumulas con cada ticket y a que
//    registro le pertenecen?
// 5. ¿Como imprimes el folio con 4 digitos (0001)? Revisa setw y setfill:
//
//     std::cout << std::setfill('0') << std::setw(4) << folio
//               << std::setfill(' ');   // regresa el relleno a espacios

// ---------- Equipo 5: reporte de ocupacion ----------
//
// 1. ¿Que recorre el ciclo de afuera y que el de adentro?
// 2. ¿Como sabes el codigo de un lote ocupado? ¿Que modulo ya lo arma?
// 3. ¿Cuenta los ocupados recorriendo la matriz o lo guardas en algun
//    registro? ¿Que ventajas tiene cada opcion?
// 4. Si divides dos int, C++ descarta los decimales: 1 / 2 da 0.
//    ¿Como calculas el porcentaje?
// 5. ¿Que muestra el reporte si no hay vehiculos?

// ---------- Escriban aqui sus funciones ----------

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
